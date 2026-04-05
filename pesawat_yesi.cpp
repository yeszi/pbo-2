#include <iostream>
#include <string>
using namespace std;

class Pesawat {
private:
    string merk;
    double panjang, lebar, tinggi;
    int kapasitasPenumpang;

public:
    Pesawat(string merk, double panjang, double lebar, double tinggi, int kapasitas) {
        this->merk = merk;
        this->panjang = panjang;
        this->lebar = lebar;
        this->tinggi = tinggi;
        this->kapasitasPenumpang = kapasitas;
    }

    void displayInfo() {
        cout << "=== Informasi Pesawat (Class) ===" << endl;
        cout << "Merk         : " << merk << endl;
        cout << "Panjang      : " << panjang << " m" << endl;
        cout << "Lebar Sayap  : " << lebar << " m" << endl;
        cout << "Tinggi       : " << tinggi << " m" << endl;
        cout << "Kapasitas    : " << kapasitasPenumpang << " penumpang" << endl;
    }

    void tampilkanRute(string asal, string tujuan) {
        cout << "Rute Penerbangan: " << asal << " --> " << tujuan << endl;
    }
};

struct Pesawat_S {
    string merk;
    double panjang, lebar, tinggi;
    int kapasitasPenumpang;
    string rutAsal, rutTujuan;

    void displayInfo() {
        cout << "=== Informasi Pesawat (Struct) ===" << endl;
        cout << "Merk         : " << merk << endl;
        cout << "Panjang      : " << panjang << " m" << endl;
        cout << "Lebar Sayap  : " << lebar << " m" << endl;
        cout << "Tinggi       : " << tinggi << " m" << endl;
        cout << "Kapasitas    : " << kapasitasPenumpang << " penumpang" << endl;
        cout << "Rute         : " << rutAsal << " --> " << rutTujuan << endl;
    }
};

int main() {

    cout << "\n[Implementasi Class]" << endl;
    Pesawat garuda("Garuda Indonesia - Boeing 737", 33.6, 35.8, 12.5, 162);
    garuda.displayInfo();
    garuda.tampilkanRute("Jakarta (CGK)", "Bali (DPS)");

    cout << endl;

    cout << "[Implementasi Struct]" << endl;
    Pesawat_S sp;
    sp.merk = "Garuda Indonesia - Boeing 737";
    sp.panjang = 33.6;
    sp.lebar = 35.8;
    sp.tinggi = 12.5;
    sp.kapasitasPenumpang = 162;
    sp.rutAsal = "Jakarta (CGK)";
    sp.rutTujuan = "Surabaya (SUB)";
    sp.displayInfo();

    return 0;
}
