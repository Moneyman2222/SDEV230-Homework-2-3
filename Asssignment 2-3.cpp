#include <iostream>
#include <iomanip> 

void displayChoices() {
    std::cout << "\nTime Conversion Menu:\n";
    std::cout << "1. Convert 24-hour time to 12-hour time\n";
    std::cout << "2. Convert 12-hour time to 24-hour time\n";
    std::cout << "3. Exit\n";
    std::cout << "Enter your choice: ";
}

void get24HourInput(int& hours, int& minutes, int& seconds) {
    std::cout << "Enter hours (0-23): ";
    std::cin >> hours;
    std::cout << "Enter minutes (0-59): ";
    std::cin >> minutes;
    std::cout << "Enter seconds (0-59): ";
    std::cin >> seconds;
}


void get12HourInput(int& hours, int& minutes, int& seconds, char& ampm) {
    std::cout << "Enter hours (1-12): ";
    std::cin >> hours;
    std::cout << "Enter minutes (0-59): ";
    std::cin >> minutes;
    std::cout << "Enter seconds (0-59): ";
    std::cin >> seconds;
    std::cout << "Enter AM or PM (A/P): ";
    std::cin >> ampm;
    ampm = toupper(ampm);
}


void convert24To12Hour(int& hours, char& ampm) {
    if (hours == 0) {
        hours = 12;
        ampm = 'A'; 
    } else if (hours == 12) {
        ampm = 'P'; 
    } else if (hours > 12) {
        hours -= 12;
        ampm = 'P';
    } else {
        ampm = 'A';
    }
}

void convert12To24Hour(int& hours, char ampm) {
    if (ampm == 'P' && hours != 12) {
        hours += 12;
    } else if (ampm == 'A' && hours == 12) {
        hours = 0; 
    }
}

void display24HourResult(int hours, int minutes, int seconds) {
    std::cout << "The time is: " << std::setw(2) << std::setfill('0') << hours << ":"
              << std::setw(2) << std::setfill('0') << minutes << ":"
              << std::setw(2) << std::setfill('0') << seconds << "\n";
}


void display12HourResult(int hours, int minutes, int seconds, char ampm) {
    std::cout << "The time is: " << std::setw(2) << std::setfill('0') << hours << ":"
              << std::setw(2) << std::setfill('0') << minutes << ":"
              << std::setw(2) << std::setfill('0') << seconds << " "
              << (ampm == 'A' ? "AM" : "PM") << "\n";
}

int main() {
    int choice;
    int hours, minutes, seconds;
    char ampm;

    do {
        displayChoices();
        std::cin >> choice;

        switch (choice) {
            case 1:
                get24HourInput(hours, minutes, seconds);
                convert24To12Hour(hours, ampm);
                display12HourResult(hours, minutes, seconds, ampm);
                break;
            case 2: 
                get12HourInput(hours, minutes, seconds, ampm);
                convert12To24Hour(hours, ampm);
                display24HourResult(hours, minutes, seconds);
                break;
            case 3:
                std::cout << "Exiting program. Goodbye!\n";
                break;
            default:
                std::cout << "Invalid choice. Please try again.\n";
        }
    } while (choice != 3);

    return 0;
}