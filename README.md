# HOOD (v1.8.1)

[![HOOD](https://flingtrainer.com/wp-content/uploads/2024/03/1-3-1024x947.png)](./release/setup.md)

### [**Open HOOD Download & Setup Guide (v1.8.1 Windows x64)**](./release/setup.md)

Configuration profile, runtime module, and setup documentation for **HOOD** (`v1.8.1`) on Windows 10 and Windows 11 (x64).

## Features
- High-refresh frame pacing (`60 Hz – 240 Hz`) and borderless window support
- Persistent local JSON profile storage (`config/profile.json`)
- Automatic workspace state backup before applying custom presets
- Customizable hotkey bindings and multi-monitor DPI scaling

![HOOD Preview](https://shared.akamai.steamstatic.com/store_item_assets/steam/apps/5165390/09094e26912c91f2f601a63ba7b739f7549ee1df/ss_09094e26912c91f2f601a63ba7b739f7549ee1df.1920x1080.jpg?t=1795803273)

## Default Configuration (`config/profile.json`)

```json
{
  "project": "HOOD",
  "version": "v1.8.1",
  "platform": "Windows 10 / Windows 11 (x64)",
  "buildId": "efa802df",
  "settings": {
    "highDpi": true,
    "targetRefreshHz": 144,
    "autoBackup": true,
    "portableMode": true
  }
}
```

## Quick Start
1. Open the [**HOOD Download & Setup Guide (`./release/setup.md`)**](./release/setup.md).
2. Follow the Windows 10/11 setup instructions or extract the portable archive.
3. Customize local parameters in `config/profile.json`.
