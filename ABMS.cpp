#include <iostream>
#include <string>
using namespace std;

int main()
{
    int tick = 0, age = 0, dest = 0, choice = 0, fc = 0;
    string name, flight;
    char book = ' ', bookcan = ' ';
    double price = 0, disc = 0, fam = 0;

    // menu
    do
    {
        cout << "\n======== Skyline Airline Booking System ========" << endl;
        cout << "1. View Available Flight" << endl;
        cout << "2. Book a Flight" << endl;
        cout << "3. Booking Detail" << endl;
        cout << "4. Cancel Booking" << endl;
        cout << "5. Exit" << endl;
        cout << "Choose any option: ";
        cin >> choice;

        if (choice == 1)
        // view available flights
        {
            cout << "==== Available Flights ====" << endl;
            cout << "PK-101  Karachi     Rs 15,000" << endl;
            cout << "PK-102  Islamabad   Rs 12,000" << endl;
            cout << "PK-103  Lahore      Rs 8,000" << endl;
            cout << "PK-104  Dubai       Rs 65,000" << endl;
            cout << "PK-105  Jedah       Rs 85,000" << endl;
        }
        // flight booking
        else if (choice == 2)
        {
            do
            {
                cout << "==== Book a Flight ====" << endl;
                cout << " 1. International Flight" << endl;
                cout << " 2. Domestic Flight" << endl;
                cout << " 3. Exit" << endl;
                cout << "Choose your flight type: ";
                cin >> fc;

                // international flight
                if (fc == 1)
                {
                    cout << "==== International Flight ====" << endl;
                    cout << "1. Dubai Rs 65,000" << endl;
                    cout << "2. Jedah Rs 85,000" << endl;
                    cout << "3. Exit" << endl;
                    cout << "Choose your destination: ";
                    cin >> dest;

                    if (dest == 1)
                    {
                        cout << "==== Your Destination is Dubai ====" << endl;
                        cout << "Enter your name: ";
                        cin >> name;
                        cout << "Enter your age: ";
                        cin >> age;
                        cout << "Enter number of tickets: ";
                        cin >> tick;
                        flight = "Dubai";
                        price = 65000;
                        if (tick > 3)
                        {
                            disc = (price * tick) * 0.30;
                            fam = (price * tick) - disc;
                        }
                        else
                        {
                            disc = 0;
                            fam = price * tick;
                        }
                        cout << "Ticket price is " << price << endl;
                        cout << "Final ticket price for " << tick << " is " << fam << endl;
                        cout << "Confirm Booking y/n: ";
                        cin >> book;
                        if (book == 'y' || book == 'Y')
                        {
                            cout << "==== Your booking is confirmed ====" << endl;
                            cout << "==== Thanks for choosing Skyline Airline ====" << endl;
                            break;
                        }
                        else if (book == 'n' || book == 'N')
                        {
                            cout << "==== Booking is canceled ====" << endl;
                        }
                        else
                        {
                            cout << "Invalid Input" << endl;
                        }
                    }
                    else if (dest == 2)
                    {
                        cout << "==== Your Destination is Jedah ====" << endl;
                        cout << "Enter your name: ";
                        cin >> name;
                        cout << "Enter your age: ";
                        cin >> age;
                        cout << "Enter number of tickets: ";
                        cin >> tick;
                        flight = "Jedah";
                        price = 85000;
                        if (tick > 3)
                        {
                            disc = (price * tick) * 0.30;
                            fam = (price * tick) - disc;
                        }
                        else
                        {
                            disc = 0;
                            fam = price * tick;
                        }
                        cout << "Ticket price is " << price << endl;
                        cout << "Final ticket price for " << tick << " is " << fam << endl;
                        cout << "Confirm Booking y/n: ";
                        cin >> book;
                        if (book == 'y' || book == 'Y')
                        {
                            cout << "==== Your booking is confirmed ====" << endl;
                            cout << "==== Thanks for choosing Skyline Airline ====" << endl;
                            break;
                        }
                        else if (book == 'n' || book == 'N')
                        {
                            cout << "==== Booking is canceled ====" << endl;
                        }
                        else
                        {
                            cout << "Invalid Input" << endl;
                        }
                    }
                    else if (dest == 3)
                    {
                        cout << "==== You are exiting the booking system ====" << endl;
                        break;
                    }
                    else
                    {
                        cout << "Invalid option" << endl;
                    }
                }
                else if (fc == 2)
                // domestic flight
                {
                    cout << "==== Domestic Flight ====" << endl;
                    cout << "1. Karachi Rs 15,000" << endl;
                    cout << "2. Lahore Rs 8,000" << endl;
                    cout << "3. Islamabad Rs 12,000" << endl;
                    cout << "4. Exit" << endl;
                    cout << "Choose your destination: ";
                    cin >> dest;

                    if (dest == 1)
                    {
                        cout << "==== Your Destination is Karachi ====" << endl;
                        cout << "Enter your name: ";
                        cin >> name;
                        cout << "Enter your age: ";
                        cin >> age;
                        cout << "Enter number of tickets: ";
                        cin >> tick;
                        flight = "Karachi";
                        price = 15000;
                        if (tick > 3)
                        {
                            disc = (price * tick) * 0.30;
                            fam = (price * tick) - disc;
                        }
                        else
                        {
                            disc = 0;
                            fam = price * tick;
                        }
                        cout << "Ticket price is " << price << endl;
                        cout << "Final ticket price for " << tick << " is " << fam << endl;
                        cout << "Confirm Booking y/n: ";
                        cin >> book;
                        if (book == 'y' || book == 'Y')
                        {
                            cout << "==== Your booking is confirmed ====" << endl;
                            cout << "==== Thanks for choosing Skyline Airline ====" << endl;
                            break;
                        }
                        else if (book == 'n' || book == 'N')
                        {
                            cout << "==== Booking is canceled ====" << endl;
                        }
                        else
                        {
                            cout << "Invalid Input" << endl;
                        }
                    }
                    else if (dest == 2)
                    {
                        cout << "==== Your Destination is Lahore ====" << endl;
                        cout << "Enter your name: ";
                        cin >> name;
                        cout << "Enter your age: ";
                        cin >> age;
                        cout << "Enter number of tickets: ";
                        cin >> tick;
                        flight = "Lahore";
                        price = 8000;
                        if (tick > 3)
                        {
                            disc = (price * tick) * 0.30;
                            fam = (price * tick) - disc;
                        }
                        else
                        {
                            disc = 0;
                            fam = price * tick;
                        }
                        cout << "Ticket price is " << price << endl;
                        cout << "Final ticket price for " << tick << " is " << fam << endl;
                        cout << "Confirm Booking y/n: ";
                        cin >> book;
                        if (book == 'y' || book == 'Y')
                        {
                            cout << "==== Your booking is confirmed ====" << endl;
                            cout << "==== Thanks for choosing Skyline Airline ====" << endl;
                            break;
                        }
                        else if (book == 'n' || book == 'N')
                        {
                            cout << "==== Booking is canceled ====" << endl;
                        }
                        else
                        {
                            cout << "Invalid Input" << endl;
                        }
                    }
                    else if (dest == 3)
                    {
                        cout << "==== Your Destination is Islamabad ====" << endl;
                        cout << "Enter your name: ";
                        cin >> name;
                        cout << "Enter your age: ";
                        cin >> age;
                        cout << "Enter number of tickets: ";
                        cin >> tick;
                        flight = "Islamabad";
                        price = 12000;
                        if (tick > 3)
                        {
                            disc = (price * tick) * 0.30;
                            fam = (price * tick) - disc;
                        }
                        else
                        {
                            disc = 0;
                            fam = price * tick;
                        }
                        cout << "Ticket price is " << price << endl;
                        cout << "Final ticket price for " << tick << " is " << fam << endl;
                        cout << "Confirm Booking y/n: ";
                        cin >> book;
                        if (book == 'y' || book == 'Y')
                        {
                            cout << "==== Your booking is confirmed ====" << endl;
                            cout << "==== Thanks for choosing Skyline Airline ====" << endl;
                            break;
                        }
                        else if (book == 'n' || book == 'N')
                        {
                            cout << "==== Booking is canceled ====" << endl;
                        }
                        else
                        {
                            cout << "Invalid Input" << endl;
                        }
                    }
                    else if (dest == 4)
                    {
                        cout << "==== You are exiting the booking system ====" << endl;
                        break;
                    }
                    else
                    {
                        cout << "Invalid option" << endl;
                    }
                }
                else if (fc == 3)
                {
                    cout << "==== You have exited the loop ====" << endl;
                    break;
                }
                else
                {
                    cout << "Invalid option" << endl;
                }
            } while (true);
        }
        // view booking details
        else if (choice == 3)
        {
            cout << "==== Booking Details ====" << endl;
            if (book == 'y' || book == 'Y')
            {
                cout << "Name: " << name << endl;
                cout << "Age: " << age << endl;
                cout << "Destination: " << flight << endl;
                cout << "Tickets: " << tick << endl;
                cout << "Price: " << price << endl;
                cout << "Discount: " << disc << endl;
                cout << "Final Amount: " << fam << endl;
                cout << "==== Thanks for choosing Skyline Airline ====" << endl;
            }
            else if (book == 'n' || book == 'N')
            {
                cout << "==== You have canceled the booking ====" << endl;
            }
            else
            {
                cout << "==== No Booking details are available ====" << endl;
            }
        }
        // cancel Booking
        else if (choice == 4)
        {
            cout << "==== Cancel Booking ====" << endl;
            if (book == 'y' || book == 'Y')
            {
                cout << "Do you want to cancel the booking y/n: ";
                cin >> bookcan;
                if (bookcan == 'y' || bookcan == 'Y')
                {
                    book = 'n';
                    cout << "==== Your booking has been canceled ====" << endl;
                }
                else if (bookcan == 'n' || bookcan == 'N')
                {
                    cout << "==== Your booking is not canceled ====" << endl;
                }
                else
                {
                    cout << "Invalid Input" << endl;
                }
            }
            else
            {
                cout << "==== No flight is booked yet ====" << endl;
            }
        }
        // exit application
        else if (choice == 5)
        {
            cout << "==== You are exiting the Booking System ====" << endl;
            cout << "==== Thanks for choosing Skyline Airline ====" << endl;
            break;
        }
        else
        {
            cout << "Enter a valid option" << endl;
        }
    } while (choice >0);

    return 0;
}
