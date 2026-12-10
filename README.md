CSC140 Smart Grade Book System
Description
The Student Grade Book System is a C++ program that helps users manage and analyze student test scores. The program allows users to enter scores, store them in an array, and display important grade information. It can calculate the average score, highest score, lowest score, and assign a letter grade based on the average.
This project was created for CSC 140 and demonstrates the programming concepts learned throughout the course.

Features
•	Enter and store student test scores
•	Display all entered scores
•	Calculate the average score
•	Find the highest score
•	Find the lowest score
•	Determine a letter grade (A, B, C, D, or F)
•	Validate user input
•	Menu-driven interface
•	Use a pointer to walk through the array

Course Concepts Used
This project includes the following CSC 140 concepts:
•	Arrays
•	Functions
•	Function Parameters
•	Functions Returning Values
•	Loops
•	If/Else Statements
•	Pointers
•	Input Validation

Sample Output
Plain Text
Enter number of scores: 5
 
Enter score 1: 90
Enter score 2: 85
Enter score 3: 78
Enter score 4: 95
Enter score 5: 88
 
Average Score: 87.2
Highest Score: 95
Lowest Score: 78
Letter Grade: B

Files Included
Plain Text
Smartgradebook.cpp
README.md

How to Run the Program
1.	Open the project in Dev-C++.
2.	Open the file Smartgradebook.cpp.
3.	Compile the program.
4.	Run the program.
5.	Enter the required scores.
6.	Use the menu options to view results.

Problem Encountered
One challenge during this project was handling invalid user input. Sometimes users may enter a negative score or a score greater than 100, which could affect the accuracy of the results.
To solve this problem, I used input validation with a while loop:
while(score < 0 || score > 100)
{
cout << "Invalid score. Enter again: ";
cin >> score;
}
This ensures that only valid scores between 0 and 100 are accepted.

Future Improvements
If I continue working on this project, I would like to add:
•	Save grade reports to a text file
•	Search for student records
•	Edit existing scores
•	Delete student records
•	Create a graphical user interface (GUI)

What I Learned
Through this project, I gained experience using arrays, functions, loops, pointers, and input validation in C++. I also learned how to organize a program using multiple functions and create a menu-driven system.

Author
Fahada Begum
CSC 140 Programming Project
Fall 2026
