#include <iostream>
using namespace std;

int Kompresi(char chars[], int n) {
    int write = 0;
    int i = 0;   

    while (i < n) {
        char karakterSekarang = chars[i];
        int jumlah = 0;

        while (i < n && chars[i] == karakterSekarang) {
            i++;
            jumlah++;
        }

        chars[write++] = karakterSekarang;

        if (jumlah > 1) {
    
            if (jumlah < 10) {
                chars[write++] = jumlah + '0'; 
            } else {
            
                chars[write++] = (jumlah / 10) + '0'; 
                chars[write++] = (jumlah % 10) + '0'; 
            }
        }
    }
    return write; 
}

int main() {
    char data[] = {'a', 'a', 'b', 'b', 'c', 'c', 'c'};
     char dataasli[] = {'a', 'a', 'b', 'b', 'c', 'c', 'c'};
    int ukuranAsli = 7;

    int hasil = Kompresi(data, ukuranAsli);
    
    cout << "data asli = ";
    for ( int i = 0; i < ukuranAsli; i++){
        cout << dataasli[i];
    }
    cout << endl;
    cout << "ukuran asli = " << ukuranAsli << endl;
    cout << "Panjang baru: " << hasil << endl;
    
    for(int i = 0; i < hasil; i++) {
        cout << data[i];
    }

    return 0;
}