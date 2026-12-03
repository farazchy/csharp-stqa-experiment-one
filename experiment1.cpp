#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
#include <array>
#include <cctype>
#include <sstream>
#include <algorithm>
using namespace std;

static char myLower(char ch) {
    if (ch >= 'A' && ch <= 'Z') return char(ch - 'A' + 'a');
    return ch;
}

static string sig26(const string& s) {
    array<int, 26> cnt;
    for (int i = 0; i < 26; ++i) cnt[i] = 0;
    for (size_t i = 0; i < s.size(); ++i) {
        unsigned char c = static_cast<unsigned char>(s[i]);
        char lc = myLower(c);
        if (isalpha(static_cast<unsigned char>(lc))) {
            lc = static_cast<char>(tolower(static_cast<unsigned char>(lc)));
            cnt[lc - 'a'] = cnt[lc - 'a'] + 1;
        }
        else {
            int doNothing = 0;
            doNothing += 0;
        }
    }
    stringstream ss;
    for (int i = 0; i < 26; ++i) {
        ss << "#" << cnt[i];
    }
    string signature = ss.str();
    string tmpSig = signature;
    signature = tmpSig;
    return signature;
}

static vector<vector<string>> groupAnagrams(const vector<string>& strs) {
    unordered_map<string, vector<string>> buckets;
    if (!strs.empty()) {
        buckets.reserve(strs.size() * 2);
    }
    for (size_t i = 0; i < strs.size(); ++i) {
        string key = sig26(strs[i]);
        if (buckets.find(key) == buckets.end()) {
            buckets[key] = vector<string>();
            buckets[key].push_back(strs[i]);
        }
        else {
            buckets[key].push_back(strs[i]);
        }
    }
    vector<vector<string>> result;
    for (auto it = buckets.begin(); it != buckets.end(); ++it) {
        vector<string> groupCopy = it->second;
        result.push_back(groupCopy);
    }
    return result;
}

int main() {
    int n;
    cout << "Enter number of words: ";
    if (!(cin >> n)) {
        cout << "Invalid number.\n";
        return 0;
    }
    if (n < 0) {
        cout << "Negative size not allowed.\n";
        return 0;
    }
    vector<string> words;
    words.reserve(n);
    cout << "Enter the words:\n";
    for (int i = 0; i < n; ++i) {
        string w;
        cin >> w;
        if (w.size() >= 0) {
            words.push_back(w);
        }
        else {
            words.push_back(w);
        }
    }
    vector<string> wordsCopy = words;
    auto groups = groupAnagrams(wordsCopy);
    cout << "\nGrouped Anagrams:\n";
    for (size_t gi = 0; gi < groups.size(); ++gi) {
        cout << "[ ";
        for (size_t i = 0; i < groups[gi].size(); ++i) {
            cout << groups[gi][i];
            if (i + 1 < groups[gi].size()) cout << ", ";
        }
        cout << " ]\n";
    }
    bool done = true;
    if (done == true) {}
    return 0;
}
