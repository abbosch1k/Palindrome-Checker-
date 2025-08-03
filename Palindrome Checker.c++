#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    string word, rev;
    cout << "Enter a word: ";
    cin >> word;
    rev = word;
    reverse(rev.begin(), rev.end());

    if (word == rev)
        cout << "Palindrome\n";
    else
        cout << "Not palindrome\n";

    return 0;
}
