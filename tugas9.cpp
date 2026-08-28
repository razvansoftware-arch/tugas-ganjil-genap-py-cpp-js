#include <iostream>
using namespace std;

string ganjilGenap(int angka) {
    if (angka % 2 == 0) {
        return "Genap";
    } else {
        return "Ganjil";
    }
}

int main() {
    cout << ganjilGenap(4);

    return 0;
}