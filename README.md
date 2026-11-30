<p align="center">
  <img src="media/readme/owpengram_splash.png" alt="Ghowpengram" width="440">
</p>

# 👻 Ghowpengram Desktop

**A fork of [OwpenGram Desktop](https://github.com/owpengram/owpengram-desktop-client) featuring anti-delete, edit history viewer, Ghost mode, and local message editing.**

Ghowpengram keeps all features of the original OwpenGram (connecting to official Telegram and any self-hosted MTProto servers, isolated multi-account support) while adding privacy and message-control tools.

> 🔗 Built on **OwpenGram Desktop** (Telegram Desktop `v7.3.5`, MTProto API layer 232).

---

## ✨ What's Added in This Fork

- **Anti-Delete Messages:** intercepts `updateDeleteMessages` and `updateDeleteChannelMessages` — messages deleted by others stay visible in chat with a customizable marker (`⊘ ` by default).
- **Customizable Deleted Marker:** cycle between `⊘ `, `✕ `, `🗑 `, and `[del] `.
- **Message Edit History Viewer:** previous text versions are saved locally whenever a message is edited. Right-click an edited message and choose **«История изменений»** (Edit History) to view all versions and copy them.
- **Local Message Editing:** right-click any message and select **«Изменить локально»** (Edit Locally) to modify its displayed text on your screen only (the previous text is preserved in edit history).
- **Ghost Mode:**
  - don't send read receipts (`ReadHistory`);
  - don't send typing / recording status (`SetTyping`);
  - hide online status (`UpdateStatus`).
- **Ghowpengram Settings Section:** all toggles and marker selection are available under **Settings → Advanced → Ghowpengram** and persist across restarts.

---

## 📥 Download (Windows)

`Ghowpengram.exe` is built automatically via GitHub Actions:
1. Open the **[Actions](https://github.com/SOFTER123hashing/Ghowpengram/actions)** tab.
2. Select the latest successful **Build Ghowpengram (Windows)** run.
3. Download **`Ghowpengram-win64`** from **Artifacts**.

---

## 🛠️ Manual Build (Windows)

```bat
build-windows.bat
```

Requires Visual Studio 2022 with C++ Desktop Development, CMake, and Python. The output binary is placed in `out\Release\Ghowpengram.exe`.

---

## 🌐 Multi-Server Support (from OwpenGram)

On the login screen, choose a server:
- **Telegram** — the official network;
- **OwpenGram** — the project's public server;
- **Custom** — any self-hosted or community MTProto server (`host:port`).
