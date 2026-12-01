# VolkerMU Graphics Lab

Open-source C++17 graphics performance experiments inspired by optimization challenges in legacy 3D game engines.

> **Independent project:** This repository contains original sample code and does **not** include any proprietary game client, assets, server code, or third-party MU Online sources.

## Goals

- Explain practical rendering performance bottlenecks.
- Provide a reproducible, platform-independent draw-call batching demonstration.
- Help developers study CPU submission overhead before changing rendering backends.
- Grow into a collection of properly benchmarked OpenGL experiments.

## Included demo

`examples/draw_call_batching.cpp` models a sequence of render commands and groups only **adjacent** commands with identical render state. It reports the reduction in simulated draw submissions. This is a **CPU-side simulation**, not an OpenGL benchmark: it does not issue GL calls and does not measure GPU or frame time.

### Build and run

Requires a C++17 compiler. No external dependencies.

```bash
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build --config Release
./build/draw_call_batching
```

On Windows, run the executable from the relevant configuration directory, e.g. `build/Release/draw_call_batching.exe`.

## Scope and transparency

- Current stage: initial educational prototype.
- No downloads, FPS gains, performance benchmarks, user counts, or production deployments are claimed.
- Future work: opt-in GL timer queries, render-state cache instrumentation, GPU timing methodology, and comparison of state sorting versus transparency ordering.

## Contributing

Contributions, bug reports, reproducible benchmarks, and documentation improvements are welcome. See [CONTRIBUTING.md](CONTRIBUTING.md).

## License

MIT. See [LICENSE](LICENSE).
