#include <iostream>
#include <fstream>
#include <string>
#include <cctype>
using namespace std;

void pressEnterToContinue() {
    cout << "\nPress enter to continue...";
    cin.ignore();
    cin.get();
}

int main() {
    cout << "P12-1: Word and Character Counter\n";

    string filename;
    cout << "Enter the input file name: ";
    cin >> filename;

    ifstream inFile(filename);

    if (!inFile) {
        cout << "Error: Could not open file.\n";
        pressEnterToContinue();
        return 1;
    }

    pressEnterToContinue();
    return 0;
}