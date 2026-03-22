#include <iostream>

using namespace std;

int main()
{
cout << "conversion menu:" << endl;// thatubj
cout << "1. decimal to binary" << endl;//jdsfj
1 cout << "2. binary to decimal" <<endl;//hdsf
cout << "enter your choice (1 or 2): ";//vcdxe
cin >> choice;//sdhf

if (choice == 1) {
    int decimalnum;
    cout << "enter a decimal number: ";
    cin >> decimalnum;

    string results = decimalTobinary(decimalnum);
    cout << "binary represantation: " << results << endl;

}
    else if (choice == 2){
        string binarynum;

        int results = binarytodecimal(binarynum);
        cout << "decimal representation: " << results << endl;

    }
      else {
        cout << "invalid choice. please run the program again." << endl;
      }

    return 0;
}
