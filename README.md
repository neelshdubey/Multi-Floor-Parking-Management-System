 🚗 Multi-Floor Parking Management System

📌 Project Description
The **Multi-Floor Parking Management System** is a simple C++ project designed to manage parking spaces across multiple floors using a **3D Array**.

It allows users to park vehicles, remove vehicles, display parking availability, and calculate memory addresses using Row-Major and Column-Major storage techniques.

 🎯 Objectives
- Manage parking spaces on multiple floors.
- Understand the implementation of 3D arrays.
- Perform address calculation.
- Understand Row-Major and Column-Major storage.
- Check occupied and available parking slots.

 🛠️ Technologies Used
- **Programming Language:** C++
- **Concepts:** 3D Array, Array Traversal, Address Calculation
- **Storage Techniques:** Row-Major and Column-Major

 📂 Project Structure

text
Multi-Floor-Parking-System/
│
├── parking.cpp
└── README.md


 🅿️ Parking Structure

The project uses a 3D array:

cpp
int parking[2][3][4] = {0};


 Dimension - Description 

 2 - Number of floors 
 3 - Rows per floor 
 4  Slots per row 

Total Parking Capacity = 2 × 3 × 4 = 24 Slots

 ⚙️ Features

1. Park Vehicle: Allocate an empty parking slot.
2. Remove Vehicle: Free an occupied parking slot.
3. Display Parking: Show all parking slots floor-wise.
4. Address Calculation: Calculate Row-Major and Column-Major indexes.
5. Slot Validation: Prevent invalid slot selection.

🧠 Concepts Implemented

 1. 3D Array
Represents the parking structure using three dimensions: Floor, Row, and Slot.

 2. Row-Major Storage
Stores array elements row by row. C++ uses Row-Major storage.

Formula for a 3D array:

`BA + W × (i × D2 × D3 + j × D3 + k)`

3. Column-Major Storage
Stores array elements column by column.

Formula:

`BA + W × (k × D1 × D2 + j × D1 + i)`

Where:
- BA = Base Address
- W = Size of each element
- D1, D2, D3 = Array dimensions
- i, j, k = Array indexes

 ▶️ How to Run the Project

1. Download or clone this repository.
2. Open the project in VS Code or Code::Blocks.
3. Open the `parking.cpp` file.
4. Compile the program using a C++ compiler.

Compile using GCC:

bash
  g++ parking.cpp -o parking


 Run:

bash
 ./parking


For Windows:

bash
parking.exe


 📊 Sample Output

text
    MULTI-FLOOR PARKING SYSTEM 

1. Park Vehicle
2. Remove Vehicle
3. Display Parking
4. Address Calculation
5. Exit

Enter choice: 1

Enter Floor, Row, Slot: 0 1 2

Vehicle Parked Successfully!


 🚀 Future Improvements
- Add vehicle number registration.
- Calculate parking fees.
- Add parking time management.
- Generate floor-wise parking reports.
- Add a graphical user interface.

 👨‍💻 Conclusion

This project demonstrates how a Multi-Floor Parking Management System can be implemented using C++ 3D arrays. It also helps understand memory representation, address calculation, and different array storage techniques.

---
**Project Name:** Multi-Floor Parking Management System  
**Language:** C++  
**Domain:** Data Structures and Algorithms (DSA)
