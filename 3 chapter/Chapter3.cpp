#include <iostream>
#include <string>
#include <vector>
#include "Chapter3.h"
using namespace std;

// ===== Exercise 3.2 =====
void ex3_2() {
    cout << "\n[3.2] Difference between >> and getline:\n";
    cout << "operator>> stops at whitespace, getline reads entire line.\n";
}

// ===== Exercise 3.3 =====
void ex3_3() {
    cout << "\n[3.3] Check string input behavior (manual task).\n";
}

// ===== Exercise 3.4 =====
void ex3_4() {
    cout << "\n[3.4] Compare two strings:\n";
    string a = "Hello";
    string b = "World";

    if (a == b) cout << "They are equal.\n";
    else if (a < b) cout << a << " < " << b << endl;
    else cout << a << " > " << b << endl;
}

// ===== Exercise 3.5 =====
void ex3_5() {
    cout << "\n[3.5] Concatenate strings inside a loop:\n";
    vector<string> words = { "This", "is", "Chapter", "3" };
    string result;

    for (const string& w : words)
        result += w + " ";

    cout << result << endl;
}

// ===== Exercise 3.6 =====
void ex3_6() {
    cout << "\n[3.6] Convert string to ***** (replace letters):\n";
    string s = "HelloWorld";
    for (auto& c : s)
        c = '*';
    cout << s << endl;
}

// ===== Exercise 3.7 =====
void ex3_7() {
    cout << "\n[3.7] Demonstration: using char instead of reference.\n";
    cout << "Error: it won't modify original string.\n";
}

// ===== Beginner bundle =====
void runBeginnerChapter3() {
    ex3_2();
    ex3_3();
    ex3_4();
    ex3_5();
    ex3_6();
    ex3_7();

    cout << "\n[End of beginner half of Chapter 3]\n";
}
