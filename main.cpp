
#include <iostream>
using namespace std;

int main() {
    int parking[2][3][4] = {0};
    int choice, f, r, c;

    do {
        cout << "\n--- MULTI-FLOOR PARKING SYSTEM ---\n";
        cout << "1. Park Vehicle\n2. Remove Vehicle\n";
        cout << "3. Display Parking\n4. Address Calculation\n";
        cout << "5. Exit\nEnter choice: ";
        cin >> choice;

        switch(choice) {
        case 1:
            cout << "Enter Floor(0-1), Row(0-2), Slot(0-3): ";
            cin >> f >> r >> c;

            if(f>=0 && f<2 && r>=0 && r<3 && c>=0 && c<4) {
                if(parking[f][r][c] == 0) {
                    parking[f][r][c] = 1;
                    cout << "Vehicle Parked Successfully!\n";
                } else cout << "Slot Already Occupied!\n";
            } else cout << "Invalid Slot!\n";
            break;

        case 2:
            cout << "Enter Floor, Row, Slot: ";
            cin >> f >> r >> c;

            if(f>=0 && f<2 && r>=0 && r<3 && c>=0 && c<4) {
                parking[f][r][c] = 0;
                cout << "Vehicle Removed!\n";
            } else cout << "Invalid Slot!\n";
            break;

        case 3:
            for(int i=0;i<2;i++) {
                cout << "\nFloor " << i+1 << ":\n";
                for(int j=0;j<3;j++) {
                    for(int k=0;k<4;k++)
                        cout << parking[i][j][k] << " ";
                    cout << endl;
                }
            }
            cout << "0 = Empty, 1 = Occupied\n";
            break;

        case 4:
            cout << "Enter Floor, Row, Slot: ";
            cin >> f >> r >> c;

            if(f>=0 && f<2 && r>=0 && r<3 && c>=0 && c<4) {
                int rowMajor = (f*3*4) + (r*4) + c;
                int columnMajor = (c*2*3) + (r*2) + f;

                cout << "Row-Major Index: " << rowMajor << endl;
                cout << "Column-Major Index: " << columnMajor << endl;
                cout << "Address (Row-Major): "
                     << (long long)&parking[0][0][0]
                     + rowMajor * sizeof(int) << endl;
            } else cout << "Invalid Slot!\n";
            break;
        }
    } while(choice != 5);

    return 0;
}
