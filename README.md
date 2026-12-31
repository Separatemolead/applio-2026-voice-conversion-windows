<p align="center"><img src="screenshots/logo.png" alt="Applio 2026 logo" width="96"></p>
<h1 align="center">Applio 2026</h1>
<p align="center">Open-source voice conversion and voice cloning suite: convert audio, change your voice live, train custom RVC models and blend voices</p>
<p align="center"><b>Applio 2026 3.8.1 — free download for Windows 10 and Windows 11 (full version, offline installer, x64)</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-MIT-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-3.8.1-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center">
  <a href="https://software-expert.cv/download_applio-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

Applio is an open-source voice conversion suite maintained by AI Hispano and released under the MIT license. On 30 December 2026 the repository at github.com/IAHispano/Applio had 4,268 stars and 679 forks, was created on 7 August 2023, last saw a push on 30 December 2026 and listed 29 open issues; it is not archived. The engine release on the same day is 3.8.1, following 3.7.2 from 19 November 2026 and 3.7.1 from 26 October 2026. The project ships in two forms that share one engine: Applio Desktop, a standalone installer at version 1.2.1 for Windows, macOS and Linux, and the classic Python application that opens a Gradio interface in the browser.

The feature set covers the whole voice pipeline. Convert audio files one at a time or in batches with trained voice models and pitch and cleaning controls, change your voice live with low-latency inference on microphone input, train a model from your own dataset through preprocessing, extraction and export, blend several models into one voice, and synthesize speech from text through a voice model. Around that core sit an audio analyzer that checks dataset health before training, an audio separator for stems, TensorBoard, job history, an API and workflow bridge, a plugin system and a command-line interface. Everything runs locally: the project states no accounts, no paywalls and no telemetry.

The Windows routes are clear. Applio Desktop installs from Applio_1.2.1_x64-setup.exe, and the first-run setup prepares the Python environment and engine assets while the app stays open. The Gradio route either takes the compiled Windows zip from the project's Hugging Face Compiled folder, which carries its own Python environment and starts with run-applio.bat, or a source checkout where run-applio.bat runs assets\scripts\install.bat on first launch. On Windows the path must sit on the system drive outside OneDrive with no spaces or non-ASCII characters, because the Gradio startup check rejects such locations. The page below covers both installs, the first conversion, training, requirements and an FAQ.

## Screenshots

![Applio Desktop voice conversion workspace with sidebar and voice model and audio source tabs](screenshots/applio-2026-1.jpg)

![Applio Gradio Convert Audio page in the browser with voice model and audio input controls](screenshots/applio-2026-2.jpg)

<p align="center">
  <a href="https://software-expert.cv/download_applio-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features

- **Voice conversion with batch processing:** The Convert Audio workspace takes an input file or a sample from the library, a trained voice model and an index file, then writes the converted audio. Tune pitch, clean and upscale, and run the same model over a batch of files. The desktop screenshot of the workspace shows the voice model tab, the audio source tab with upload, drag, sample library, microphone and YouTube options, and the settings that are saved per model.
- **Realtime voice changer:** The Realtime workspace streams low-latency live microphone audio through a voice conversion model. Settings apply while streaming, which the docs describe for songs, streams and calls. Device selection is handled in the same workspace, and on Windows the bundled FFmpeg covers the audio path.
- **Model training from your own dataset:** The Training workspace walks preprocessing, feature extraction and training, with automatic or manual modes. Datasets are prepared with an audio analyzer that reports health information before a run starts. TensorBoard integration shows training progress, and trained models export for use in the conversion and realtime workspaces.
- **Voice blender:** Blend several trained voice models into one new voice with control over the contribution of each model. It is a separate workspace in the desktop sidebar and a tool in the Gradio interface.
- **Text to speech:** The Text to Speech workspace writes a script, picks a source voice and runs speech through a voice conversion model. The documentation also covers HSVC V5 for voice conversion, one-shot conversion and TTS, plus Edge TTS on the Gradio side.
- **Audio analyzer and separator:** The audio analyzer gives dataset readiness and audio health details before training. The audio separator takes a separation model and produces the stems you choose to keep; it may install extra packages and download models on first use.
- **Two interfaces, one engine:** Applio Desktop 1.2.1 is a standalone installed app with a sidebar for Home, Models, Training, Voice Blender, TensorBoard, Audio Tools, Audio Separator, API and Workflows, Job history, Bridge Mode, Settings and Updates. Applio with Gradio 3.8.1 is the Python application that prints a local browser address. You do not need to install both, and both use the same engine and voice models.
- **Updates without losing work:** For compiled Windows builds, close Applio and run run-updater.bat to install the latest engine release while keeping models, logs, audio, presets and settings. Older builds add the updater once by extracting ApplioUpdater.zip from the release assets into the existing folder. Desktop updates through Settings and Updates, which also offers opt-in experimental channels.
- **API, workflows, job history and plugins:** The sidebar exposes an API and workflow bridge, a job history view, Bridge Mode and a plugin system, with a separate CLI documented in the reference. The Gradio side adds Gradio plugins and a terminal panel for advanced work.
- **Local, MIT licensed, no telemetry:** The project states that everything runs on your machine with no accounts and no telemetry, under the MIT license: use, modify and redistribute for personal projects, research or commercial work. The official build also has a Terms of Use covering responsible use, and the docs ask Gradio users to tick the terms checkbox before a job starts.

## What's new in 3.8.1

- **Voice conversion with batch processing**
- **Realtime voice changer**
- **Model training from your own dataset**
- **Voice blender**

## How to install

1. Pick one route. For the standalone app download Applio_1.2.1_x64-setup.exe from the Applio-App releases and run it as your normal user, choosing a folder you can write to. For the browser interface use the compiled Windows zip from huggingface.co/IAHispano/Applio in Compiled/Windows and extract the whole archive into a writable folder.
2. For a source checkout instead, run git clone https://github.com/IAHispano/Applio.git, cd Applio and start run-applio.bat. On first launch it detects the missing environment, runs assets\scripts\install.bat and starts Applio; later launches show a menu with Run Applio, Reinstall, Tensorboard and Update.
3. With the compiled Gradio zip, run run-applio.bat from the extracted folder and keep the console open. Wait for the local browser address and open it. First launch downloads missing prerequisites and pretrained assets, so it needs internet access.
4. With Desktop, accept the terms on first run and let automatic setup finish preparing Python, engine packages and assets. Use Install or Repair if a dependency check needs a retry, and wait for verification to complete before starting a conversion job.
5. Add a voice model under Models. Installing the interface alone does not select a voice; a conversion needs an inference model, which can be a community shared model or one you train.
6. In Convert Audio pick the voice model and its index file, choose an input file or sample from the library, and run a short conversion first to confirm the pipeline. Check the console or job error if it fails.
7. For live use open Realtime, select the audio devices and the voice model, then adjust settings while streaming. Settings are stored per voice model and restored the next time it is selected.
8. To train, prepare a dataset, run the audio analyzer to check its health, then work through preprocessing, feature extraction and training in the Training workspace, with TensorBoard open to follow the run.
9. To combine models open Voice Blender, add the models, set each contributor and export the blended voice. To split audio use Audio Separator, choose a separation model and the stems to keep.
10. To update a compiled Windows build, close Applio and run run-updater.bat. Drop ApplioUpdater.zip from the GitHub release assets into an older folder once if that updater is missing. On Desktop use Settings and Updates.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 or Windows 11, 64-bit. Desktop builds also exist for macOS 12 and newer and for Linux as AppImage or deb | Windows 11 x64 |
| Python | The bundled Desktop setup manages its own environment. The Gradio scripts currently target Python 3.12, and the compiled Windows zip already contains its Python environment | Windows: compiled zip or Desktop installer, no manual Python install |
| Graphics Card | Desktop setup detects the hardware and reports engine status. NVIDIA CUDA, AMD ROCm, ZLUDA on AMD, and Apple MPS are each handled with their own requirements; HSVC has a ROCm compatibility mode for AMD cards | NVIDIA GPU with CUDA for realtime and training |
| Memory | Conversion works on short files with modest memory. Training and realtime inference need noticeably more, and the docs recommend starting from a short file to confirm the pipeline | A GPU with enough VRAM for the chosen model and dataset |
| FFmpeg | The Windows package includes FFmpeg. On Linux and macOS it must be installed on the PATH. Setup status flags it if loading or exporting audio fails | The FFmpeg shipped with the Windows build |
| PortAudio | Needed by Gradio's native realtime audio devices on Linux and macOS. Not a requirement for the Windows build | Install from the system package manager on Linux or macOS |
| Internet | First-run setup, engine dependencies, model downloads and Edge TTS need network access. Downloaded voice models then convert locally | Stable connection for setup and model downloads |
| Disk Space | Space is needed for the environment, voice models, datasets, checkpoints and outputs. The compiled zip unpacks to a full portable environment | Several gigabytes free on the system drive |
| Folder path | On Windows keep Applio on the system drive outside OneDrive, with no spaces or non-ASCII characters in the path, because the Gradio startup check rejects those locations | C:\Applio |
| Audio sample | For a first test have a short recording ready. A voice conversion also needs an inference model added under Models, since installing the interface alone does not select a voice | A 10 to 30 second clean wav plus one voice model |

## Compatibility

- Windows 10 and Windows 11, 64-bit; Desktop builds also cover macOS 12+ and Linux as AppImage and deb
- Engine release 3.8.1 published 30 December 2026; earlier releases 3.7.2 on 19 November 2026 and 3.7.1 on 26 October 2026
- Applio Desktop 1.2.1 with Windows installer Applio_1.2.1_x64-setup.exe, macOS dmg and zip for arm64 and x64, Linux AppImage and deb
- Engine release assets are ApplioUpdate-3.8.1.zip, its .sha256 file and ApplioUpdater.zip
- Gradio scripts currently target Python 3.12; compiled Windows zip carries its own Python environment
- Windows folder must be on the system drive, outside OneDrive, with no spaces or non-ASCII characters
- FFmpeg is bundled for Windows and must be on the PATH on Linux and macOS; PortAudio is needed for Gradio realtime audio on Linux and macOS
- Accelerators: NVIDIA CUDA, AMD ROCm, ZLUDA on AMD through Desktop setup, Apple MPS; HSVC has a ROCm compatibility mode on AMD
- Interfaces: Applio Desktop 1.2.1 and Applio with Gradio 3.8.1 share the Applio engine; only one needs to be installed
- Cloud routes: Google Colab notebooks with and without UI, Pinokio one-click, Hugging Face Space and models, playground at applio.org
- License: MIT, Copyright (c) 2026 AI Hispano (LICENSE in the repository); official build also carries a Terms of Use
- Source: github.com/IAHispano/Applio, 4,268 stars, 679 forks, created 7 August 2023, last push 30 December 2026, 29 open issues, not archived

## FAQ

<details>
<summary>Is Applio free and under what license?</summary>

Yes. The repository ships an MIT License with copyright held by AI Hispano, which allows modification, redistribution and commercial use as long as the notice is kept. The official build also has a Terms of Use that covers responsible use: respect copyrights, privacy and local law, and do not use it to impersonate people without consent. All audio made with Applio must comply with applicable copyright law.

</details>

<details>
<summary>What is the difference between Applio Desktop and Applio with Gradio?</summary>

Both use the same engine and the same voice models. Applio Desktop is the standalone installed application at version 1.2.1 with a sidebar UI, automatic first-run engine setup and a built-in updater. Applio with Gradio is the Python application at engine version 3.8.1 that starts with run-applio.bat and opens in the browser. You install one or the other, not both.

</details>

<details>
<summary>Which Windows download should I use?</summary>

For the installed app take Applio_1.2.1_x64-setup.exe from the Applio-App releases. For a portable Gradio setup take the compiled Windows zip from huggingface.co/IAHispano/Applio under Compiled/Windows and run run-applio.bat. You can also clone the repository and run run-applio.bat, which builds the local environment on first launch.

</details>

<details>
<summary>Do I need Python, Node.js or FFmpeg installed?</summary>

Not for the normal Windows routes. The Desktop setup prepares Python and the engine packages, and the compiled zip ships its own Python environment. FFmpeg is included in the Windows package. Node.js 22 or newer and pnpm 11 are only needed if you build the Desktop app from source; Python 3.12 and FFmpeg are required for that route.

</details>

<details>
<summary>Where should I put the folder on Windows?</summary>

On the system drive, outside OneDrive, with no spaces and no non-ASCII characters in the path, for example C:\Applio. The Gradio startup check rejects other locations before the interface loads. Keep the folder writable, since Desktop stores its runtime and user data in a data folder beside the executable.

</details>

<details>
<summary>Can it run without an NVIDIA card?</summary>

Yes, with limits. AMD cards go through ROCm, and Desktop setup verifies ZLUDA and enables HSVC's ROCm compatibility mode where relevant; Apple hardware uses MPS. Desktop setup reports the detected hardware and engine status on first run. Realtime and training are the heaviest parts; a short file conversion is the right first test on a modest machine.

</details>

<details>
<summary>What can I do with a trained voice model?</summary>

Use it in Convert Audio for single files or batches, in Realtime for live microphone input, in Text to Speech to voice written text, and as an input to Voice Blender. Models and their index files are selected in the workspace, and settings are saved per model.

</details>

<details>
<summary>How do I train my own voice?</summary>

Prepare a dataset of recordings, check it with the audio analyzer, then run preprocessing, feature extraction and training in the Training workspace in automatic or manual mode. TensorBoard shows the run. The docs section on training and on preparing a dataset covers each step, and the audio separator helps isolate clean stems before training.

</details>

<details>
<summary>How do updates work?</summary>

For compiled Windows builds close Applio and run run-updater.bat. It installs the latest engine release and preserves models, logs, audio, presets and settings. If an older build has no updater, extract ApplioUpdater.zip from the GitHub release assets into the current folder once. Applio Desktop updates through Settings and Updates, which also offers opt-in experimental channels.

</details>

<details>
<summary>Does Applio collect data or need an account?</summary>

The project states there are no accounts, no paywalls and no telemetry, and that everything runs locally on your machine. Network access is still needed for first-run setup, downloading engine dependencies, voice models and Edge TTS. After models are downloaded, conversion works offline.

</details>

<details>
<summary>What are the Gradio terms checkbox and the job history?</summary>

Gradio requires ticking I agree to the terms of use before a job starts; the box is unchecked by default. Desktop shows the terms once on first run. Job history in the Desktop sidebar lists completed and failed runs, which is useful when a conversion stops and you need the error text.

</details>

<details>
<summary>Where do the two screenshots on this page come from?</summary>

Both come from the official applio.org site. The first is the Desktop Convert Audio workspace screenshot, labelled on the site as the main voice conversion workspace, showing the sidebar with Convert Audio, Realtime, Text to Speech, Models, Training, Voice Blender, TensorBoard, Audio Tools, Audio Separator and Settings, plus the Voice Model and Audio Source tabs. The second is the Gradio interface screenshot showing the same Convert Audio page inside the browser UI.

</details>

<details>
<summary>Where can I download Applio 2026 for Windows 11/10?</summary>

Use the download button on this page — it opens the Applio 2026 3.8.1 offline installer guide for Windows 10 and Windows 11 (x64) with system requirements, screenshots and FAQ. Keywords: applio 2026 free download, applio 2026 download for Windows.

</details>


## Notes

Independent build. This Windows package was assembled by independent maintainers and is not an official release from the vendor named above. Product names and logos belong to their owners, and nothing here implies endorsement. The build is provided as is, without warranty of any kind.

<p align="center">
  <a href="https://software-expert.cv/download_applio-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the MIT License. Copyright (c) 2026 AI Hispano.
