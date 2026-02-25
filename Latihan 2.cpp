 #include <iostream>
using namespace std;

int main() {
    int angka[5];
    int *ptr = angka; 

    cout << "Masukkan 5 angka integer:" << endl;
    for (int i = 0; i < 5; i++) {
        cout << "Elemen ke-" << i << ": ";
        cin >> angka[i];
    }

    cout << "\nAlamat dan Nilainya adalah :" << endl;
    
    for (int i = 0; i < 5; i++) {

        cout << "Alamat: " << (ptr + i) << " | Nilai: " << *(ptr + i) << endl;
    }

    return 0;
}