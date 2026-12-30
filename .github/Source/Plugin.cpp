name: Build AeroMax VST2
on: [push, workflow_dispatch]
jobs:
  build:
    runs-on: windows-2022
    steps:
      - uses: actions/checkout@v4
      - run: Expand-Archive AeroMax2.zip -DestinationPath .
      - run: cmake -S AeroMax2 -B build -A x64
      - run: cmake --build build --config Release
      - uses: actions/upload-artifact@v4
        with:
          name: AeroMax-VST2
          path: build/**/*.dll
          if-no-files-found: error
