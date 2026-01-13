#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

 int main() {
     srand(time(0));
     string Hoki[] = {"Indomie Goreng 2 Bungkus","Rokok Sisa Sebatang","Remote TV Tetangga","Kunci Motor Nyasar","Sendal Jepit Anti Hilang"};
     string Mid[]  = { "Gelas Belimbing","Centong Retak","Kipas Angin Brisik","Toples Khong Guan Kosong","Kabel Charger Tipis"};
     string Sampah[]   = {"Plastik Kresek Item","Karet Gelang","Tutup Botol Aqua","Struk Alfamart","Kardus Bekas Mi"};

int roll = rand() % 100 + 1;

if (roll <= 5) {
        int idx = rand() % 2;
        cout << "Hoki - " << Hoki[idx] << endl;
    }
    else if (roll <= 20) {
        int idx = rand() % 3;
        cout << "Mid - " << Mid[idx] << endl;
    }
    else {
        int idx = rand() % 3;
        cout << "Sampah - " << Sampah[idx] << endl;
    }

    return 0;
}