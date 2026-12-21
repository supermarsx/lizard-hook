# 🦎 Lizard Hook

[![CI](https://img.shields.io/github/actions/workflow/status/supermarsx/lizard-hook/ci.yml?branch=main&style=flat-square)](https://github.com/supermarsx/lizard-hook/actions/workflows/ci.yml) [![License: MIT](https://img.shields.io/badge/license-MIT-437746?style=flat-square)](license.md)

A desktop overlay that plays a short FLAC sound and draws fading lizard badges. Sound and artwork are bundled; you can supply your own. **Alpha:** a successful build is not proof of working desktop input or graphics.

## Start here

- [Read the searchable guide](https://supermarsx.github.io/lizard-hook/) or [browse its source](docs/index.html).
- [Copy the configuration sample](lizard.json.sample) to adjust sound, badge sizes and animation.
- [Development notes](development.md) · [Contributing](contributing.md) · [Security](security.md).

**Privacy:** the legacy application uses system-wide keyboard events on supported desktops. Do not run it in a sensitive or shared typing session. Linux X11 and Wayland have different input boundaries; a headless build is not an interactive test.

[MIT license](license.md) · [Community conduct](code_of_conduct.md)
