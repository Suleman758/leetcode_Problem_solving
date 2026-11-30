#include <algorithm>
#include <array>
#include <string>
#include <vector>

using namespace std;

class Solution {
public:
    bool isAlienSorted(vector<string>& words, string order) {
        array<int, 26> rank{};
        for (int i = 0; i < 26; ++i) {
            rank[order[i] - 'a'] = i;
        }

        for (size_t i = 1; i < words.size(); ++i) {
            const string& w1 = words[i - 1];
            const string& w2 = words[i];
            size_t minLen = min(w1.size(), w2.size());
            bool foundDiff = false;

            for (size_t j = 0; j < minLen; ++j) {
                if (w1[j] != w2[j]) {
                    if (rank[w1[j] - 'a'] > rank[w2[j] - 'a']) {
                        return false;
                    }
                    foundDiff = true;
                    break;
                }
            }

            if (!foundDiff && w1.size() > w2.size()) {
                return false;
            }
        }

        return true;
    }
};