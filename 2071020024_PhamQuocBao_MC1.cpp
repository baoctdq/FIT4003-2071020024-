#include <iostream>
using namespace std;//Standart
int main(){

    int DON_GIA = 5000;
    int h;

    cout << "GIA_TIEN = 5000 "<<endl;
    cout << "SO_GIO_GUI_XE (0 <= h <= 24): "<<endl;
    cin >> h;
    if (h >= 0 && h <= 24) {
        int tongPhi = h * DON_GIA;
        cout << "Tong_phi: " << tongPhi << " DONG" << endl;
    } else {
        cout << "error" << endl;
    }
system("pause");    
}
