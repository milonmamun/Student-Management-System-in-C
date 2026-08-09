# Student Management System in C

A **file-based Student Management System developed in C** as my first programming project while learning **Structured Programming with C**.

This project was developed during my **1st Year, 1st Semester** of the **B.Sc. in Computer Science and Engineering (CSE) at the University of Dhaka**. The primary goal was to move beyond individual programming exercises and apply fundamental C programming concepts to a small, functional software system.

---

## About the Project

The system provides a simple role-based interface for managing student records.

It currently supports two user roles:

* **Admin** — can add, search, update, delete, display, and sort student records.
* **Teacher** — can search and display student records.

Student information is stored in a text file (`student.txt`), allowing data to persist between program executions.

This project represents my first step toward understanding how programming concepts can be combined to build a complete application.

---

## Key Features

### 🔐 Role-Based Login

The system provides separate access levels for:

* Admin
* Teacher

Each role receives a different set of available operations.

### 👨‍🎓 Student Management

The Admin can:

* Add a new student
* Search for a student by ID
* Update student information
* Delete a student
* Display all student records
* Sort students by ID

### 🔎 Duplicate ID Detection

Before adding a student, the program checks the existing records to ensure that the student ID is not already present.

### 💾 File-Based Data Storage

Student records are stored in:

```text
student.txt
```

The data follows a simple pipe-separated format:

```text
101|Milon Mia|12|Science|01712345678
102|Rahim|11|Commerce|01811111111
103|Karim|10|Arts|01999999999
```

### ✏️ Update and Delete Operations

Since the project uses a text file, updating and deleting records are implemented through a temporary file approach:

```text
student.txt → temp.txt → student.txt
```

This helped me understand how file-based record modification can be implemented in C.

### 📊 Sorting

Student records can be sorted by Student ID using a simple comparison-based sorting approach.

---

## Concepts Practiced

This project was primarily created to practice **Structured Programming in C**.

The main concepts I applied include:

* Variables and data types
* Conditional statements
* Loops
* Functions
* Structures (`struct`)
* Arrays
* Strings
* String manipulation
* Pointers
* File handling
* `fopen()`, `fclose()`
* `fscanf()`, `fprintf()`
* `fgets()`
* `strcmp()`, `strcpy()`, `strcspn()`
* Searching
* Sorting
* CRUD operations
* Basic input validation
* Role-based program flow

---

## Data Structure

Student information is represented using a C structure:

```c
struct Student {
    int id;
    char name[30];
    char cls[10];
    char group[15];
    char contact[12];
};
```

Using `struct` allowed related information about a student to be organized into a single data type.

---

## Project Structure

```text
Student-Management-System/
│
├── Student_mnt.c       # Main C source code
├── Student_mnt.exe     # Compiled Windows executable
├── student.txt         # Student database
└── README.md            # Project documentation
```

---

## How to Run

### Using GCC

Compile the source code:

```bash
gcc Student_mnt.c -o Student_mnt.exe
```

Run the program on Windows:

```bash
.\Student_mnt.exe
```

The program will create/use `student.txt` in the working directory for storing student records.

---

## Default Login

### Admin

```text
Username: admin
Password: 12345
```

### Teacher

```text
Username: teacher
Password: teacher123
```

> **Note:** These credentials are currently hard-coded for learning purposes and are not intended for production authentication.

---

## Current Limitations

As this is my first C project, the system is intentionally simple and focuses on learning fundamental programming concepts.

Some current limitations include:

* Login credentials are hard-coded.
* Teacher management is not implemented yet.
* Student records are stored in a plain text file rather than a database.
* Input validation can be improved further.
* The program is currently designed primarily for a command-line environment.
* The number of students handled by the sorting function is currently limited by a fixed array size.

These limitations provide clear opportunities for future development.

---

## Future Improvements

I plan to gradually improve this project as my programming knowledge develops.

Possible future improvements include:

1. **Improved Input Validation**

   * Handle invalid input more safely.
   * Validate student IDs and contact numbers.
   * Handle unexpected user input.

2. **Teacher Management**

   * Add, search, update, and delete teacher accounts.
   * Store teacher information separately.

3. **Improved Authentication**

   * Move credentials away from the source code.
   * Introduce a more structured authentication system.

4. **Better Program Architecture**

   * Organize the project into multiple source and header files.
   * Separate authentication, student management, file handling, and utility functions.

5. **Database Integration**

   * Eventually replace the text-file storage system with a database.

6. **More Advanced C Concepts**

   * Continue improving the project using pointers, dynamic memory allocation, modular programming, and more robust data structures.

7. **User Interface Improvements**

   * Make the command-line interface more user-friendly and consistent.

These improvements are part of my learning roadmap rather than claims of the current implementation.

---

## What This Project Means to Me

This is my **first C programming project** and an important milestone in my transition from learning programming concepts to applying them in a complete program.

While developing it, I learned that building a working application requires more than understanding individual syntax. It requires thinking about:

* How data is represented
* How functions interact
* How information is stored
* How records are searched and modified
* How user input can affect program flow
* How different programming concepts work together

I intend to continue improving this project as I learn more about software development and computer science.

---

## Academic Context

**Name:** MD MILON MIA
**University:** University of Dhaka
**Department:** Computer Science and Engineering (CSE)
**Academic Level:** 1st Year, 1st Semester
**Project:** Student Management System
**Language:** C
**Course Focus:** Structured Programming

---

## Author

**MD MILON MIA**

Computer Science & Engineering
University of Dhaka

* GitHub: https://github.com/milonmamun
* LinkedIn: https://www.linkedin.com/in/milonmun

---

## License

This project was created for **educational and learning purposes**.
