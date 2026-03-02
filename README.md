📒 Address Book Management System (C Language)
📌 Project Overview

The Address Book Management System is a menu-driven application developed using C programming language to store and manage contact information efficiently.
The system allows users to add, view, search, edit, and delete contact details. Data can be stored permanently using file handling.

This project demonstrates core concepts of C programming such as structures, functions, arrays, and file handling.

🎯 Features

➕ Add new contact

📋 View all contacts

🔍 Search contact by name

✏️ Edit existing contact

❌ Delete contact

💾 Save contacts to file

📂 Load contacts from file

🖥️ Menu-driven interface

🛠️ Technologies Used

Language: C

Concepts:

Structures (struct)

File Handling

Functions

Arrays

String Handling

Menu-driven Programming

📁 Project Structure
Address-Book/
│
├── main.c              # Main source code
├── contacts.dat        # Stored contact data (generated automatically)
├── README.md           # Project documentation
⚙️ How to Compile and Run
Step 1: Compile the Program
gcc main.c -o addressbook
Step 2: Run the Program
./addressbook

(Windows)

addressbook.exe
🧩 Data Structure Used
struct Contact {
    char name[50];
    char phone[15];
    char email[50];
    char address[100];
};

Each contact is stored using a structure for organized data management.

💡 Learning Outcomes

This project helps in understanding:

Real-world application development using C

File storage and retrieval

Searching and updating records

Modular programming using functions

📸 Sample Menu
1. Add Contact
2. View Contacts
3. Search Contact
4. Edit Contact
5. Delete Contact
6. Exit
🚀 Future Improvements

Contact sorting (A–Z)

Password protection

GUI version

Database integration

Export contacts to CSV

👨‍💻 Author

Vamshi Krishna
ECE Student | Embedded Systems Enthusiast | C Programmer
