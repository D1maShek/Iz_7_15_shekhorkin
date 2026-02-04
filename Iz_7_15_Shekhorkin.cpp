#include <iostream>
#include <cstring>
#include <clocale>
using namespace std;

void probeliRegistr(char S[], char gotovii[]) {
    int j = 0;
    for (int i = 0; S[i] != '\0'; i++) {
        if (S[i] != ' ') {
            gotovii[j] = tolower(S[i]);
            j++;
        }
    }
    gotovii[j] = '\0';
}

bool Palindrom(char S[], int start, int end) {

    if (start >= end) {
        return true;
    }

    if (S[start] != S[end]) {
        return false;
    }

    return Palindrom(S, start + 1, end - 1);
}

int main() {
    setlocale(LC_ALL, "");
    char S[100];
    char gotovii[100];

    cout << "Введите строку: ";
    cin.getline(S, 100);

    probeliRegistr(S, gotovii);

    int len = strlen(gotovii);

    if (Palindrom(gotovii, 0, len - 1)) {
        cout << S << " - палиндром" << endl;
    }
    else {
        cout << S << " - не палиндром" << endl;
    }

    return 0;
}