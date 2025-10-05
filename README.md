# 📚 Library Management System (C++)

## Description
A lightweight **C++** program for managing library records, calculating fines, and checking overdue returns. It is a simply coded program that makes a database the size of input. Provides two functionalites.
Demonstrates use of **functions**, **arrays**, and **control flow** in C++.

---

### ⚙️ Features
- 📁 **Two Modes:**
  - `1️⃣ Database Mode` Enter multiple student records and view fines/delays.  
  - `2️⃣ Fine Check Mode` Quickly calculate fine for one entry.  
- 💰 **Fine Policy:**  
  - 14-day borrowing limit.  
  - Fine = `(Days - 14) × Rs.5` after the limit.  
- 📊 **Summary Table:**  
  Displays student name, book title, days issued, and fine.

---

### 🧠 Core Functions
| Function | Description |
|-----------|-------------|
| `main()` | Handles user menu and input. |
| `databaseProcessing(size, fine)` | Records student/book data and displays summary. |
| `options(date, fine, student)` | Calculates fine or delay for each student. |

---

## 🧾 Sample Run
```
Do you wish to enter database or just check fine per days issued?
1. Database
2. Fine per days 
1
Enter size of database: 1
Student's name? Ali
Title of the borrowed book? The Maze Runner
How many days has it been issued? 21
To view: 
1. Fine 
2. Delay status
1
Ali has been fined with 35.Rs.
List of all the students entered:
No., Student, Book Title, Days Issued, Fine
1, Ali, The Maze Runner, 21, 35
```

