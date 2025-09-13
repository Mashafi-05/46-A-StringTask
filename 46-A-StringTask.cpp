#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    unordered_set<char> vowels = {'a', 'e', 'i', 'o', 'u', 'y'};
    string result;
    for (char c : s) {
        char lower_c = tolower(c);
        if (vowels.find(lower_c) == vowels.end()) {
            result += '.';
            result += lower_c;
        }
    }
    cout << result << endl;
    return 0;
}