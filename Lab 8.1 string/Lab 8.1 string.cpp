#include <iostream>
#include <string>
#include <algorithm>
#include <cctype>

using namespace std;


void transformString(string& s) {
    s.erase(remove_if(s.begin(), s.end(), [](char c) {
        return !isalnum(c);
        }), s.end());

    transform(s.begin(), s.end(), s.begin(), ::tolower);
}

int main() {
    string str;
    cout << "Enter string: ";
    getline(cin, str);

    transformString(str);
    cout << "Transformed string: " << str << endl;

    return 0;
}
