<p align="center">
  <a href="https://kno.wled.ge"><img src="https://s.wled.me/logo.svg" alt="WLED"></a><br>
  <a href="https://github.com/wled-dev/WLED/releases"><img src="https://img.shields.io/github/release/wled-dev/WLED.svg?style=flat-square"></a>
  <a href="https://raw.githubusercontent.com/wled-dev/WLED/main/LICENSE"><img src="https://img.shields.io/github/license/wled-dev/wled?color=blue&style=flat-square"></a>
  <a href="https://wled.discourse.group"><img src="https://img.shields.io/discourse/topics?colorB=blue&label=forum&server=https%3A%2F%2Fwled.discourse.group%2F&style=flat-square"></a>
  <a href="https://discord.gg/QAh7wJHrRM"><img src="https://img.shields.io/discord/473448917040758787.svg?colorB=blue&label=discord&style=flat-square"></a>
  <a href="https://kno.wled.ge"><img src="https://img.shields.io/badge/quick_start-wiki-blue.svg?style=flat-square"></a>
  <a href="https://github.com/Aircoookie/WLED-App"><img src="https://img.shields.io/badge/app-wled-blue.svg?style=flat-square"></a>
  <a href="https://gitpod.io/#https://github.com/wled-dev/WLED"><img src="https://img.shields.io/badge/Gitpod-ready--to--code-blue?style=flat-square&logo=gitpod"></a>
</p>

# Welcome to WLED! ✨

A fast and feature-rich firmware for ESP32 microcontrollers to control addressable LEDs — from simple strips to large 2D matrices and HUB75 panels.

Originally created by [Aircoookie](https://github.com/Aircoookie), now maintained by a community of contributors under the stewardship of the Open Home Foundation.

## 🤝 Contributing

Want to help improve WLED? Awesome! Please skim [CONTRIBUTING.md](CONTRIBUTING.md) first - it covers how we like PRs and issues to look, including our take on AI-assisted contributions.
If you're an AI coding agent, [AGENTS.md](AGENTS.md) is for you - please read it before modifying any files. 😊

## ⚙️ Features

### Effects & Visuals
- [**200+ built-in effects**](https://kno.wled.ge/features/effects/) including classic animations, audio-reactive, and 2D/matrix effects
- [50+ color palettes](https://kno.wled.ge/features/palettes/) plus a built-in **custom palette editor** (PixelForge)
- [**2D LED matrix support**](https://kno.wled.ge/advanced/mapping/) with dedicated 2D effects and flexible panel mapping
- [**HUB75 RGB matrix panel support**](https://kno.wled.ge/advanced/HUB75/) (ESP32)
- [**AudioReactive**](https://kno.wled.ge/advanced/audio-reactive/) effects — included by default, responding to sound via microphone, line-in, or network audio source
- Effect blending for smooth transitions between animations
- Antialiased drawing functions for smooth graphics

### Segments & Control
- [**Segments**](https://kno.wled.ge/features/segments/) — apply different effects, colors and palettes to independent parts of your LED setup simultaneously
- Up to **250 presets** to save and recall colors, effects and segment configurations — supports [playlists](https://kno.wled.ge/features/presets/) for automated cycling
- Nightlight function with configurable dimming curve
- Configurable **Auto Brightness Limiter** (per output) for safe operation

### Hardware Support
- **ESP32** (all variants: original, S2, S3, C3)
- **LibreTiny** (experimental branch support: Beken BK7231N/T, Realtek AmebaZ/Z2, Lightning LN882H)
- [**Up to 17 LED outputs**](https://kno.wled.ge/features/multi-strip/) on ESP32 using parallel I2S + RMT
- [Addressable LED support](https://kno.wled.ge/basics/compatible-led-strips/): WS2812B, WS2811, WS2815, SK6812, WS2805, TM1914, APA102, WS2801, LPD8806, and many more
- RGBW, [RGB+CCT](https://kno.wled.ge/features/cct/) and white-only strips
- PWM outputs for analog LEDs and dimmers
- [**Ethernet** support](https://kno.wled.ge/features/ethernet-lan/) for a wide range of boards (QuinLED, LILYGO, Olimex, and more)
- Filesystem-based config for easy backup and restore of presets and settings
- Full OTA firmware updates (HTTP + ArduinoOTA), password-protectable

### Connectivity & Integrations
- **WLED app** for [Android](https://play.google.com/store/apps/details?id=ca.cgagnier.wlednativeandroid) and [iOS](https://apps.apple.com/gb/app/wled-native/id6446207239)
- [JSON](https://kno.wled.ge/interfaces/json-api/) and [HTTP request](https://kno.wled.ge/interfaces/http-api/) APIs
- **Multi-WiFi** — connect to up to 3 networks with automatic AP fallback
- **ESP-NOW** wireless sync between devices (no WiFi router required)
- [**MQTT**](https://kno.wled.ge/interfaces/mqtt/) with Home Assistant discovery
- [**E1.31, Art-Net**](https://kno.wled.ge/interfaces/e1.31-dmx/), [DDP](https://kno.wled.ge/interfaces/ddp/) and [TPM2.net](https://kno.wled.ge/interfaces/udp-realtime/) for DMX/professional lighting control
- [UDP realtime sync](https://kno.wled.ge/interfaces/udp-notifier/) across multiple WLED devices
- Alexa voice control (on/off, brightness, color)
- [Philips Hue sync](https://kno.wled.ge/interfaces/philips-hue/)
- [diyHue](https://github.com/diyhue/diyHue) and [Hyperion](https://github.com/hyperion-project/hyperion.ng) integration
- [Adalight / TPM2](https://kno.wled.ge/interfaces/serial/) (PC ambilight via serial)
- [Infrared remote control](https://kno.wled.ge/interfaces/infrared/) (24-key RGB, receiver required)
- Timers and schedules (NTP time sync, full timezone and DST support)

### Developer-Friendly
- **Usermod system** — extend WLED with community or custom modules without modifying core code
- Large and active [usermod library](https://kno.wled.ge/advanced/community-usermods/) including AudioReactive, temperature sensors, rotary encoders, displays, and much more
- Well-documented [JSON API](https://kno.wled.ge/interfaces/json-api/)
- Licensed under the **EUPL v1.2**

## 📲 Quick start guide and documentation

See the [documentation at kno.wled.ge](https://kno.wled.ge)!

[Tutorials and getting-started guides](https://kno.wled.ge/basics/tutorials/) to help you get your project running quickly.

## 🖼️ User interface

<img src="/images/macbook-pro-space-gray-on-the-wooden-table.jpg" width="50%"><img src="/images/walking-with-iphone-x.jpg" width="50%">

## 💾 Compatible hardware

See the [compatible hardware list](https://kno.wled.ge/basics/compatible-hardware) on the wiki.

## 🔧 Building & Flashing for LibreTiny

This branch adds experimental [LibreTiny](https://docs.libretiny.eu/) platform support. Per-chip capabilities are selected automatically by LibreTiny family, with Beken BK7231N/T currently providing the most complete hardware support:

| LibreTiny Family | Example Boards | Digital LED Drivers | PWM (`analogWrite`) | Filesystem (`userdata`) |
|---|---|---|---|---|
| **Beken BK7231N** | `generic-bk7231n-qfn32-tuya`, `cbu`, `cb2s`, `cb3s` | Hardware SPI + GDMA (P16) & BitBang | Yes (26 MHz) | Yes |
| **Beken BK7231T** | `generic-bk7231t-qfn32-tuya`, `wb2s`, `wb3s` | BitBang | Yes (26 MHz) | Yes |
| **Realtek AmebaZ (RTL8710B)** | `generic-rtl8710bn-2mb-788k`, `wr3` | Not yet | Yes | Yes |
| **Realtek AmebaZ2 (RTL8720C)** | `generic-rtl8720cf-2mb-896k`, `bw15` | Not yet | Yes | Requires custom `userdata` partition |
| **Lightning LN882H** | `generic-ln882h-tuya` | Not yet | No (upstream LibreTiny) | Yes |

### Prerequisites
- [Node.js](https://nodejs.org/) (for building the Web UI headers)
- [PlatformIO](https://platformio.org/) with the `libretiny` platform
- `ltchiptool` (installed automatically in PlatformIO's venv at `~/.platformio/penv/.libretiny/bin/ltchiptool`) for initial UART flashing

### 1. Build the Firmware

First build the Web UI (required before compiling firmware):

```bash
npm ci && npm run build
```

Configure your LibreTiny environment in `platformio_override.ini` (gitignored; copy one of the LibreTiny templates from `platformio_override.sample.ini`, e.g. `[env:libretiny_bk7231n]` for Beken BK7231N or `[env:libretiny_rtl8710bn]` for Realtek AmebaZ), then build:

```bash
pio run -e libretiny_bk7231n
```

This produces `.pio/build/<env>/firmware.uf2` (used for both UART flashing and wireless OTA).

### 2. Initial Flash via USB-UART (3.3 V)

> ⚠️ Disconnect mains power before connecting a USB-TTL adapter, and verify the adapter is set to **3.3 V** (never 5 V).

1. Connect **3V3**, **GND**, and the chip's programming UART pins (see the [LibreTiny flashing guide](https://docs.libretiny.eu/docs/flashing/tools/ltchiptool/) for your specific family; e.g. **TX1 ↔ RX** / **RX1 ↔ TX** on Beken BK7231N).
2. Back up the original flash first (replace `<chip>` with e.g. `bk7231n`, `bk7231t`, `rtl8710b`, `rtl8720c`, or `ln882h`):
   ```bash
   ltchiptool flash read <chip> flash_backup.bin -d /dev/ttyUSB0 -b 230400
   ```
3. Flash the WLED UF2 image:
   ```bash
   ltchiptool flash write -d /dev/ttyUSB0 -b 230400 -t 60 .pio/build/<env>/firmware.uf2
   ```
4. Power-cycle the device. On first boot, connect to the `WLED-AP` Wi-Fi hotspot (`wled1234`) to configure Wi-Fi.

### 3. Wireless OTA Updates

Once WLED is running on Wi-Fi, you can flash `.pio/build/<env>/firmware.uf2` wirelessly via the Web UI (**Config → Security & Updates → Manual OTA Update**) or from the command line:

```bash
curl -F "update=@.pio/build/<env>/firmware.uf2;filename=firmware.uf2" http://<device-ip>/update
```

> Tip: Avoid having the WLED Web UI open in a browser during HTTP OTA uploads on memory-constrained LibreTiny targets so the upload does not stall.

## ✌️ Other

Licensed under the [EUPL v1.2](https://raw.githubusercontent.com/wled-dev/WLED/main/LICENSE).  
Credits to all [contributors](https://kno.wled.ge/about/contributors/)!  
CORS proxy by [Corsfix](https://corsfix.com/).

![CodeRabbit Pull Request Reviews](https://img.shields.io/coderabbit/prs/github/wled/WLED?utm_source=oss&utm_medium=github&utm_campaign=wled%2FWLED&labelColor=171717&color=FF570A&link=https%3A%2F%2Fcoderabbit.ai&label=PR+Reviews+supported+by+CodeRabbit)

Join the Discord server to discuss everything about WLED!

<a href="https://discord.gg/QAh7wJHrRM"><img src="https://discordapp.com/api/guilds/473448917040758787/widget.png?style=banner2" width="25%"></a>

Check out the WLED [Discourse forum](https://wled.discourse.group)!

If you'd like to reach the original creator privately: [christian.schwinne@openhomefoundation.org](mailto:christian.schwinne@openhomefoundation.org).

If WLED brightens up your day, you can send a gift to its individual maintainers (sponsor buttons above!) and [support the Open Home Foundation](https://www.openhomefoundation.org/structure/#support-our-work).

<p align="center">
  <a href="https://openhomefoundation.org"><img src="https://s.wled.me/ohf_project.png" alt="A project from the Open Home Foundation"></a>
</p>

---

*Disclaimer:*

If you are prone to photosensitive epilepsy, we recommend you do **not** use this software.  
If you still want to try, avoid strobe, lightning or noise modes and high effect speed settings.

As per the EUPL license, no liability is assumed for any damage to you or any other person or equipment.
