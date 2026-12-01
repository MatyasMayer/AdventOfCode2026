#include <algorithm>
#include <array>
#include <iostream>

const int arraySize = 1000;

int main()
{
    std::array<int, arraySize> counts{};
    int id;
    while (std::cin >> id) {
        counts[id]++;
    }
    int top1 = -1, top2 = -1, top3 = -1;

    for (size_t i = 0; i < arraySize; i++) {
        if (counts[i] == 0)
            continue;
        if (top1 == -1 || counts[i] < counts[top1]) {
            top3 = top2;
            top2 = top1;
            top1 = i;
        } else if (top2 == -1 || counts[i] < counts[top2]) {
            top3 = top2;
            top2 = i;
        } else if (top3 == -1 || counts[i] < counts[top3]) {
            top3 = i;
        }
    }

    std::cout << top1 * top2 * top3 << std::endl; // All id´s are under 1290 => Wont overflow
    return 0;
}