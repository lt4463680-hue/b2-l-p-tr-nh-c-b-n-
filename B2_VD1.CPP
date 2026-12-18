#include<iostream> //Khai báo thư viện chuẩn
#include<iomanip>  
using namespace std;
const float pi = 3.14; // khai báo hằng số pi 
int main () {
    double R, P, S; // khai báo biến R, P, S
    cout << "Nhập R: ";
    cin >> R;
    // Triển khai thuật toán 
    P = 2*pi*R;
    S = pi*R*R;
    // Xuất dữ liẹu đầu ra 
    cout << "chu vi la: " << fixed << setprecision(2) << P << endl;
    cout << "Dien tich la: " << fixed << setprecision(2) << S << endl;
    return 0;
}