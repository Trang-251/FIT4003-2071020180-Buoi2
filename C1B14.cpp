#include <iostream>
using namespace std;
int main() {
    //Input: Ten, Dia chi, So dien thoai, Chuyen nganh;
    //Output: Hien thi tung thong tin bang lenh cout
    //Process:
    //B1: Khai bao 
    string name, address, city, zipCode, phone, major;
    //B2: Gán giá trị
    name = "Vi Thi Thu Trang";
    address = "Ha Dong";
    city = "Ha Noi";
    phone = "0376519659";
    major = "Cong nghe thong tin";
    //B3: In kết quả
    cout << "Ten: " << name << endl;
    cout << "Dia chi: " << address << endl;
    cout << "Thanh pho: " << city << endl;
    cout << "So dien thoai: " << phone << endl;
    cout << "Chuyen nganh: " << major << endl;
    return 0;
}