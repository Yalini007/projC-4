//Train Ticket Booking
#include<iostream>
using namespace std;

class Train
{
public:
    string name, aadhar;
    int age, seats = 100, ticketCount;

    bool validateAadhar(string aadhar)
    {
        if(aadhar.length() != 12)
            return false;
        return true;
    }

    void createPassenger(string name, int age, string aadhar)
    {
        this->name = name;
        this->age = age;
        this->aadhar = aadhar;

        cout << "\nPassenger Registered Successfully!" << endl;
    }

    void bookTicket()
    {
        cout << "Enter Number of Tickets: ";
        cin >> ticketCount;

        if(ticketCount <= seats)
        {
            seats -= ticketCount;
            cout << "Ticket Booked Successfully!" << endl;
            cout << "Tickets Booked : " << ticketCount << endl;
            cout << "Remaining Seats: " << seats << endl;
        }
        else
        {
            cout << "Tickets Not Available!" << endl;
        }
    }

    void cancelTicket()
    {
        int cancel;

        cout << "Enter Number of Tickets to Cancel: ";
        cin >> cancel;
        ticketCount-=cancel;

        seats += cancel;

        cout << "Ticket Cancelled Successfully!" << endl;
        cout << "Available Seats: " << seats << endl;
    }

    void showDetails()
    {
        cout << "\nPassenger Name : " << name;
        cout << "\nAge            : " << age;
        cout << "\nAadhaar Number : " << aadhar;
        cout<< "\nTickets Booked : " << ticketCount;
        cout << "\nAvailable Seats: " << seats << endl;
    }
};

int main()
{
    Train t;
    string name, aadhar;
    int age, choice;

    cout << "Enter Passenger Name: ";
    cin >> name;

    cout << "Enter Age: ";
    cin >> age;

    do
    {
        cout << "Enter 12-digit Aadhaar Number: ";
        cin >> aadhar;

        if(!t.validateAadhar(aadhar))
            cout << "Invalid Aadhaar Number! Try Again.\n";

    } while(!t.validateAadhar(aadhar));

    t.createPassenger(name, age, aadhar);

    while(1)
    {
        cout << "\n==== Train Ticket Booking System ====";
        cout << "\n1. Book Ticket";
        cout << "\n2. Cancel Ticket";
        cout << "\n3. Show Details";
        cout << "\n4. Exit";
        cout << "\nEnter Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                t.bookTicket();
                break;

            case 2:
                t.cancelTicket();
                break;

            case 3:
                t.showDetails();
                break;

            case 4:
                return 0;

            default:
                cout << "Invalid Choice!" << endl;
        }
    }
}