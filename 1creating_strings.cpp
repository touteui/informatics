#include <iostream>
#include <string>
#include <vector>
using namespace std;

int n;
int available[26];
string cur;
vector<string> result;

void backtracking() {
    if ((int) cur.size() == n) {
        result.push_back(cur);
        return;
    }

    for (int c = 0; c < 26; c++) {
        if (available[c] == 0) {
            continue;
        }

        available[c]--;
        cur.push_back('a' + c);
        backtracking();
        cur.pop_back(); 
        available[c]++;
    }
}

int main() {
    string s;
    cin >> s;
    n = s.size();

    for (char ch : s) {
        available[ch - 'a']++;
    }
    backtracking();

    cout << result.size() << "\n";
    for (string t : result) {
        cout << t << "\n";
    }
}
