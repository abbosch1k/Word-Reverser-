#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    string word;
    cout << "Enter word: ";
    cin >> word;
    reverse(word.begin(), word.end());
    cout << "Reversed: " << word << endl;
}
