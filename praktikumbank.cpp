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