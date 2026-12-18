#include <iostream>
#include <cctype>
using namespace std;

int main() {
    int chon, loai, h, dongia, tong;

    cout << "===== MENU =====\n";
    cout << "1. Tinh phi gui xe\n";
    cout << "0. Thoat\n";
    cout << "Nhap lua chon: ";
    cin >> chon;

    if (cin.fail() || (cin.peek() != EOF && !isspace(cin.peek()))) {
        cout << "Menu khong hop le";
        return 0;
    }

    switch (chon) {
        case 1:
            cout << "1. Xe may\n";
            cout << "2. O to\n";
            cout << "Nhap loai xe: ";
            cin >> loai;

            if (cin.fail() || (cin.peek() != EOF && !isspace(cin.peek()))
                || (loai != 1 && loai != 2)) {
                cout << "Loai xe khong hop le";
            } else {
                cout << "Nhap so gio: ";
                cin >> h;

                if (cin.fail() || (cin.peek() != EOF && !isspace(cin.peek()))
                    || h < 1 || h > 24) {
                    cout << "So gio khong hop le";
                } else {
                    if (loai == 1)
                        dongia = 5000;
                    else
                        dongia = 15000;

                    tong = h * dongia;

                    if (h >= 8)
                        tong = tong - tong * 10 / 100;

                    cout << "Tong tien: " << tong << " dong";
                }
            }
            break;

        case 0:
            cout << "Tam biet!";
            break;

        default:
            cout << "Menu khong hop le";
    }

    return 0;
}