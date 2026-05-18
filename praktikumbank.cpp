#include <iostream>
using namespace std;

// Abstract Base Class
class RekeningBank {
protected:
    const char* namaNasabah;
    long long saldo;

public:
    RekeningBank(const char* nama, long long awalSaldo) {
        namaNasabah = nama;
        saldo = awalSaldo;
    }

    virtual ~RekeningBank() {}

    virtual void potongAdmin() = 0;

    void tampilkanInfo() const {
        cout << "Nama Nasabah : " << namaNasabah << "\n";
        cout << "Saldo        : Rp " << saldo << "\n";
        cout << "--------------------------------------------------\n";
    }
};

class RekeningSyariah : public RekeningBank {
public:
    RekeningSyariah(const char* nama, long long awalSaldo) : RekeningBank(nama, awalSaldo) {}

    void potongAdmin() override {
        cout << "[Sistem] Memproses admin Syariah untuk " << namaNasabah << "...\n";
        cout << "-> Status: Bebas biaya admin. Saldo tetap.\n";
    }
};

// Kelas Turunan 2: Rekening Konvensional
class RekeningKonvensional : public RekeningBank {
public:
    RekeningKonvensional(const char* nama, long long awalSaldo) : RekeningBank(nama, awalSaldo) {}

    void potongAdmin() override {
        cout << "[Sistem] Memproses admin Konvensional untuk " << namaNasabah << "...\n";
        cout << "-> Status: Dipotong Rp 15.000.\n";
        saldo -= 15000;
    }
};

// Kelas Turunan 3: Rekening Premium
class RekeningPremium : public RekeningBank {
public:
    RekeningPremium(const char* nama, long long awalSaldo) : RekeningBank(nama, awalSaldo) {}

    void potongAdmin() override {
        cout << "[Sistem] Memproses admin Premium untuk " << namaNasabah << "...\n";
        if (saldo > 10000000) {
            cout << "-> Status: Saldo di atas Rp 10.000.000. Bebas biaya admin.\n";
        } else {
            cout << "-> Status: Saldo <= Rp 10.000.000. Dipotong Rp 50.000.\n";
            saldo -= 50000;
        }
    }
};

int main() 
{
    cout << "==================================================\n";
    cout << "     SISTEM OTOMATISASI BANK GIBRAN JAYA\n";
    cout << "==================================================\n\n";

    // Menggunakan 1 rekening saja (contoh: Rekening Premium dengan saldo di bawah 10 juta)
    RekeningPremium rekSatu("Andi (Premium)", 8500000);
    
    // Pointer base class menunjuk ke objek turunan
    RekeningBank* akun = &rekSatu;

    cout << "--- SALDO AWAL BULAN ---\n";
    akun->tampilkanInfo();
    cout << "\n";

    cout << "--- PROSES POTONGAN ADMIN AKHIR BULAN ---\n";
    akun->potongAdmin(); 
    cout << "--------------------------------------------------\n\n";

    cout << "--- SALDO AKHIR BULAN ---\n";
    akun->tampilkanInfo();

    return 0;
}