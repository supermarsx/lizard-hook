#pragma once

#include <condition_variable>
#include <mutex>
#include <stop_token>

namespace lizard::app {

// A single consumer, with coalescing for changes made during a refresh.
class ReloadSignal {
public:
  void notify() {
    {
      std::scoped_lock lock(mutex_);
      pending_ = true;
    }
    cv_.notify_one();
  }

  bool wait(std::stop_token stop) {
    std::unique_lock lock(mutex_);
    if (!cv_.wait(lock, stop, [this] { return pending_; }) || stop.stop_requested()) {
      return false;
    }
    pending_ = false;
    return true;
  }

private:
  std::mutex mutex_;
  std::condition_variable_any cv_;
  bool pending_{false};
};

} // namespace lizard::app
