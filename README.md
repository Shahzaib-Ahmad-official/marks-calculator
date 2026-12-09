# Student Marks Calculator (C Programming)

A simple **Student Marks Calculator** developed in C that calculates a student's total marks, percentage, pass/fail status, and final grade based on marks obtained in three subjects: Programming, Mathematics, and English.

The program also allows users to calculate results for multiple students without restarting the application.

## Features

- **User Input:** Accepts marks for three subjects:
  - Programming
  - Mathematics
  - English
- **Total Marks:** Calculates the sum of all three subjects.
- **Percentage Calculation:** Calculates the overall percentage out of 300 marks.
- **Input Validation:** Checks whether entered marks are within the valid range of 0–100.
- **Pass/Fail Evaluation:** Determines whether a student has passed or failed.
- **Grade Calculation:** Assigns a grade based on total marks and individual subject performance.
- **Repeat Functionality:** Allows users to calculate another student's result using a `do-while` loop.

## Grading Criteria

| Marks Obtained | Grade |
|---|---|
| 240–300 | A |
| 210–239 | B |
| 180–209 | C |
| 150–179 | D |
| Below 150 | F |

**Important:** A student must obtain at least 50 marks in each subject to receive a passing grade. If the student scores below 50 in any subject, the final grade is automatically F.

## Passing Criteria

To pass, a student must satisfy both conditions:

1. Obtain at least 150 out of 300 total marks.
2. Score at least 50 marks individually in Programming, Mathematics, and English.

Failure to meet either condition results in a failed status.

## Technologies Used

- **Programming Language:** C
- **Header File:** `stdio.h`
- **Concepts Implemented:**
  - Variables and data types
  - User input and output (`scanf` and `printf`)
  - Arithmetic operations
  - Type casting
  - Conditional statements (`if`, `else if`, `else`)
  - Logical operators (`&&`, `||`)
  - `do-while` loop

## How to Run

### 1. Clone the Repository

```bash
git clone https://github.com/Shahzaib-Ahmad-official/marks-calculator.git
```

### 2. Navigate to the Project Directory

```bash
cd marks-calculator
```

### 3. Compile the Program

Using GCC:

```bash
gcc main.c -o marks_calculator
```

### 4. Execute the Program

**Windows:**
```bash
marks_calculator.exe
```

**Linux / macOS:**
```bash
./marks_calculator
```

## Example Output

```text
Please Enter the Marks that you obtained in Programming: 85
Please Enter the Marks that you obtained in Maths: 90
Please Enter the Marks that you obtained in English: 75

Your total marks are 85 + 90 + 75 = 250
Your Percentage is 83.33
You have passed
Your Grade is A

Do you wish to try again? (Y/N) Y
```

## Project Structure

```text
marks-calculator/
│
├── main.c
└── README.md
```

## Learning Objectives

This project was developed to practice fundamental C programming concepts, particularly conditional logic, loops, user input, arithmetic calculations, and basic validation.

It demonstrates how basic programming concepts can be combined to create a functional, interactive, and reusable application.

## Author

**Shahzaib Ahmed**

Computer Science Student | Aspiring Cybersecurity Professional

- **GitHub Profile:** [@Shahzaib-Ahmad-official](https://github.com/Shahzaib-Ahmad-official)
- **Project Repository:** [Marks Calculator](https://github.com/Shahzaib-Ahmad-official/marks-calculator)

---

*Built as part of my journey in learning C programming and developing practical programming skills.*
