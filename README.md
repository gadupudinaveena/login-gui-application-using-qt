Login GUI Application using Qt (C++)
Overview

This project is a simple desktop-based login application built using the Qt framework in C++. It provides a graphical user interface (GUI) for user authentication by validating username and password inputs.

The application demonstrates core concepts of Qt such as UI design, signals and slots, and event handling.
 Features
User-friendly GUI built with Qt Designer
Username and password input fields
Password masking using echo mode
Login validation logic
Interactive feedback using QMessageBox
Error handling for invalid credentials
🛠 Technologies Used
C++
Qt Framework
Qt Designer
Application UI Structure
Login Page

Username   [__________]
Password   [********__]

        [ Login ]
How It Works
User enters username and password
Clicks the Login button
Application checks credentials:
Username: admin
Password: 1234
Displays:
Success message if correct Error message if incorrect
Key Concepts Used
QLabel → Display text
QLineEdit → Input fields
QPushButton → Trigger login action
Signals & Slots → Handle button click events
QMessageBox → Display messages
How to Run
Open the project in Qt Creator
Build the project
Run the application
Project Structure
LoginApp/
│
├── main.cpp
├── mainwindow.h
├── mainwindow.cpp
├── mainwindow.ui
Future Improvements
Add multiple user support
Connect to a database
Implement password encryption
Add “Show Password” feature
Open dashboard window after login
Learning Outcome
Understanding of Qt GUI development
Hands-on experience with signals and slots
Basic authentication logic implementation
Author
Your Name
