# Dental Comms downloads

Installers for Dental Comms, the office messaging program for dental practices, from Tasina Technologies, LLC.

**Download the newest version:** [Releases](https://github.com/TasinaTech/dentalcomms-releases/releases/latest).
Take `DentalComms-Setup-<version>.exe` (the installer). The `DentalComms-<version>-windows-x64.zip` is a portable copy that runs without installing.

Dental Comms needs a licence key. Support: support@tasina.tech,
https://tasina.tech.

## What else is here

This repository holds release files only, never source code. Installed
copies of Dental Comms look for new versions in the signed update
manifests on this repository's GitHub Pages site
(`channels/beta.json`, `channels/stable.json`). A manifest is used only
when its signature verifies under a key built into the program, and a
download only when its size, SHA-256 and code-signing publisher match.

- `tools/update-manifest.ps1` writes and signs the manifests, and
  `tools/update_keys.h` lists the public keys the program trusts. Both are
  copies of the files of the same names in the Dental Comms source.
- `.github/workflows/publish-update.yml` signs the manifest for a release
  (run by hand), and `refresh-update-manifests.yml` signs the manifests
  again each week so they do not expire.
