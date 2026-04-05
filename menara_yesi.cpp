#include <iostream>
#include <string>
using namespace std;

class Menara {
private:
    string nama;
    double tinggi;
    int jumlahLantai;
    int kapasitasPengunjung;

public:
    Menara(string nama, double tinggi, int jumlahLantai, int kapasitas) {
        this->nama = nama;
        this->tinggi = tinggi;
        this->jumlahLantai = jumlahLantai;
        this->kapasitasPengunjung = kapasitas;
    }

    void displayInfo() {
        cout << "=== Informasi Menara (Class) ===" << endl;
        cout << "Nama           : " << nama << endl;
        cout << "Tinggi         : " << tinggi << " m" << endl;
        cout << "Jumlah Lantai  : " << jumlahLantai << " lantai" << endl;
        cout << "Kapasitas      : " << kapasitasPengunjung << " pengunjung/hari" << endl;
    }

    void cekKapasitas(int pengunjungHariIni) {
        cout << "Pengunjung hari ini: " << pengunjungHariIni << endl;
        if (pengunjungHariIni > kapasitasPengunjung) {
            cout << "Status: PENUH - Melebihi kapasitas!" << endl;
        } else {
            int sisa = kapasitasPengunjung - pengunjungHariIni;
            cout << "Status: TERSEDIA - Sisa kapasitas: " << sisa << endl;
        }
    }
};

struct Menara_S {
    string nama;
    double tinggi;
    int jumlahLantai;
    int kapasitasPengunjung;

    void displayInfo() {
        cout << "=== Informasi Menara (Struct) ===" << endl;
        cout << "Nama           : " << nama << endl;
        cout << "Tinggi         : " << tinggi << " m" << endl;
        cout << "Jumlah Lantai  : " << jumlahLantai << " lantai" << endl;
        cout << "Kapasitas      : " << kapasitasPengunjung << " pengunjung/hari" << endl;
    }
};

// ===== MAIN PROGRAM =====
int main() {

    cout << "\n[Implementasi Class]" << endl;
    Menara burjKhalifa("Burj Khalifa", 828.0, 163, 10000);
    burjKhalifa.displayInfo();
    burjKhalifa.cekKapasitas(8500);

    cout << endl;

    cout << "[Implementasi Struct]" << endl;
    Menara_S sm;
    sm.nama = "Burj Khalifa";
    sm.tinggi = 828.0;
    sm.jumlahLantai = 163;
    sm.kapasitasPengunjung = 10000;
    sm.displayInfo();

    return 0;
}
