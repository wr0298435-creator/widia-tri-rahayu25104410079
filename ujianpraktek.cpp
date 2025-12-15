#include <iostream>
using namespace std;

int main() {
    int n;
    int bilangan = 11; // ganjil pertama di atas 10

    cout << "Masukkan bilangan: ";
    cin >> n;

    cout << "Ganjil" << endl;
    cout << "di atas 10" << endl;

    for (int i = 0; i < n; i++) {
        cout << bilangan << " " << endl;
        bilangan += 2;
    }


}
