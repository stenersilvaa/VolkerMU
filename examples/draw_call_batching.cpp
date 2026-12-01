#include <cstddef>
#include <iostream>
#include <vector>

// Educational CPU-side submission model, not a GPU or OpenGL benchmark.
struct RenderCommand {
    unsigned int shader;
    unsigned int texture;
    unsigned int geometry;
};

struct Batch {
    unsigned int shader;
    unsigned int texture;
    std::size_t count;
};

std::vector<Batch> batchAdjacent(const std::vector<RenderCommand>& commands) {
    std::vector<Batch> batches;
    batches.reserve(commands.size());

    for (const auto& command : commands) {
        if (!batches.empty() &&
            batches.back().shader == command.shader &&
            batches.back().texture == command.texture) {
            ++batches.back().count;
        } else {
            batches.push_back({command.shader, command.texture, 1});
        }
    }
    return batches;
}

int main() {
    const std::vector<RenderCommand> commands{
        {1, 10, 100}, {1, 10, 101}, {1, 10, 102},
        {1, 20, 103}, {1, 20, 104},
        {2, 20, 105}, {1, 10, 106}
    };

    const auto batches = batchAdjacent(commands);
    std::size_t batchedCommands = 0;
    for (const auto& batch : batches) {
        batchedCommands += batch.count;
    }

    if (batchedCommands != commands.size()) {
        std::cerr << "Error: command count changed during batching.\n";
        return 1;
    }

    std::cout << "Original simulated submissions: " << commands.size() << '\n';
    std::cout << "Adjacent state groups: " << batches.size() << '\n';
    std::cout << "Note: geometry must be combined or instanced to reduce real GL draw calls.\n";
    return 0;
}
