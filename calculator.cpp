
#include <iostream> // Input/output stream

using namespace std; // Using standard namespace

class TimeConverter { // Define class named TimeConverter
private:
    double time; // Private member variable to store time

public:
    TimeConverter() : time(0) {} // Constructor initializing time to 0

    // Function to handle invalid input
    void InvalidInput() const
    {
        cin.clear(); // Clear input stream

        // Clear input buffer until newline character is found
        while (cin.get() != '\n');
    }

    // Function to convert seconds to hours
    void SecondsToHours()
    {
        while (true) // Loop until valid input is received
        {
            cout << "\nEnter time in seconds: "; // Prompt user for input

            if (!(cin >> time) || time < 0) // Check for invalid input
            {
                cout << "Invalid input. Time must be a positive value.\n"; // Display error message
                InvalidInput(); // Call InvalidInput() to clear input buffer
            } 
            else // Input is valid
            {
                double hours = time / 3600; // Convert seconds to hours
                cout << time << " seconds is equal to " << hours << " hours.\n"; // Output result
                break; // Exit the loop
            }
        }
    }

    // Function to convert seconds to minutes
    void SecondsToMinutes()
    {
        while (true) // Loop until valid input is received
        {
            cout << "\nEnter time in seconds: "; // Prompt user for input

            if (!(cin >> time) || time < 0) // Check for invalid input
            {
                cout << "Invalid input. Time must be a positive value.\n"; // Display error message
                InvalidInput(); // Call InvalidInput() to clear input buffer
            } 
            else // Input is valid
            {
                double minutes = time / 60; // Convert seconds to minutes
                cout << time << " seconds is equal to " << minutes << " minutes.\n"; // Output result
                break; // Exit the loop
            }
        }
    }

    // Function to convert minutes to hours
    void MinutesToHours()
    {
        while (true) // Loop until valid input is received
        {
            cout << "\nEnter time in minutes: "; // Prompt user for input

            if (!(cin >> time) || time < 0) // Check for invalid input
            {
                cout << "Invalid input. Time must be a positive value.\n"; // Display error message
                InvalidInput(); // Call InvalidInput() to clear input buffer
            } 
            else // Input is valid
            {
                double hours = time / 60; // Convert minutes to hours
                cout << time << " minutes is equal to " << hours << " hours.\n"; // Output result
                break; // Exit the loop
            }
        }
    }

    // Function to convert hours to seconds
    void HoursToSeconds()
    {
        while (true) // Loop until valid input is received
        {
            cout << "\nEnter time in hours: "; // Prompt user for input

            if (!(cin >> time) || time < 0) // Check for invalid input
            {
                cout << "Invalid input. Time must be a positive value.\n"; // Display error message
                InvalidInput(); // Call InvalidInput() to clear input buffer
            } 
            else // Input is valid
            {
                double seconds = time * 3600; // Convert hours to seconds
                cout << time << " hours is equal to " << seconds << " seconds.\n"; // Output result
                break; // Exit the loop
            }
        }
    }
};

int main() {
    TimeConverter timeConverter; // Create object of TimeConverter class
    
    int choice; // Variable to store user's choice
    
    bool displayMenu = true; // Flag to control whether to display the menu or not

    cout << "\nSimple Time Calculator\n" << "----------------------"; // Display program heading

    do // Display menu options
    { 
        if (displayMenu) // Display menu only if the flag is set
        {
            cout << "\n\nMenu:\n";
            cout << "1. Convert seconds to hours\n";
            cout << "2. Convert seconds to minutes\n";
            cout << "3. Convert minutes to hours\n";
            cout << "4. Convert hours to seconds\n";
            cout << "5. Exit\n";
        
            cout << "\nEnter your choice: "; // Prompt user for choice
        }

        cin >> choice; // Read user choice from input

        switch (choice) // Switch statement based on user choice
        { 
            case 1: // If choice is 1
                timeConverter.SecondsToHours(); // Call SecondsToHours() method
                
                displayMenu = true; // Reset flag to display menu
                
                break; // Exit switch statement

            case 2: // If choice is 2
                timeConverter.SecondsToMinutes(); // Call SecondsToMinutes() method
                
                displayMenu = true; // Reset flag to display menu
                
                break; // Exit switch statement

            case 3: // If choice is 3
                timeConverter.MinutesToHours(); // Call MinutesToHours() method
                
                displayMenu = true; // Reset flag to display menu
                
                break; // Exit switch statement

            case 4: // If choice is 4
                timeConverter.HoursToSeconds(); // Call HoursToSeconds() method
                
                displayMenu = true; // Reset flag to display menu
                
                break; // Exit switch statement

            case 5: // If choice is 5
                char exitChoice; // Variable to store exit choice

                do 
                {
                    cout << "\nAre you sure you want to exit? (y/n): "; // Prompt user for confirmation
                    cin >> exitChoice; // Read user's exit choice

                    if (exitChoice == 'y' || exitChoice == 'Y') // If user confirms exit
                    { 
                        cout << "\nYou have exited the program successfully.\n"; // Display exit message
                        
                        return 0; // Exit the program
                    } 
                    
                    else if (exitChoice == 'n' || exitChoice == 'N') // If user cancels exit
                    {
                        displayMenu = true; // Reset flag to display menu
                        
                        break; // Exit the loop
                    } 
                    
                    else // If user enters invalid choice
                    {
                        cout << "Invalid input. Please enter 'y' or 'n'.\n"; // Display error message
                        
                        timeConverter.InvalidInput(); // Clear input buffer
                    }

                } while (true); // Repeat until valid exit choice is provided
                
                break; // Exit switch statement

            default: // If choice is not between 1 and 5
                cout << "Invalid choice. Please enter a number between 1 and 5."; // Display error message
                
                timeConverter.InvalidInput(); // Clear input buffer
                
                displayMenu = false; // Don't display menu until valid input is provided
        }
    
    } while (true); // Repeat until user chooses to exit

    return 0; // Return 0 to indicate successful completion
}
