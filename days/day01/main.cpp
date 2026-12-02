#include <algorithm>
#include <format>
#include <fstream>
#include <iostream>
#include <ranges>
#include <unordered_map>

int main(const int argc, char *argv[]) {
    if (argc < 2) {
        std::cerr << "usage: " << argv[0] << " <input file>" << std::endl;
        return 1;
    }

    std::ifstream file(argv[1]);
    if (!file) {
        std::cerr << "failed to open file" << std::endl;
        return 1;
    }

    long long id;
    std::unordered_map<long long, int> counts;
    while (file >> id) {
        counts[id]++;
    }

    std::vector<std::pair<long long, int> > answers(counts.begin(), counts.end());

    std::ranges::sort(answers, [](const auto &a, const auto &b) {
        return a.second > b.second;
    });

    std::cout << std::format("Found {} entries", answers.size()) << std::endl;
    for (const auto &[id, count]: answers) {
        std::cout << std::format("ID: {}, Count: {}", id, count) << std::endl;
    }

    long long mostCommon = 1;
    for (const auto &[id, count]: answers | std::views::take(3)) {
        mostCommon *= id;
    }

    std::cout << mostCommon << std::endl;

    long long leastCommon = 1;
    for (const auto &[id, count]: answers | std::views::drop(answers.size() - 3)) {
        leastCommon *= id;
    }

    std::cout << leastCommon << std::endl;
}
