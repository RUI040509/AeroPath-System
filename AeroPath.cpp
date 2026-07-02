#include <iostream>
#include <iomanip>
#include <string>
#include <limits>
using namespace std;

int getNumberInput(string message, int min, int max)
{
    int value;

    while (true)
    {
        cout << message;
        cin >> value;

        if (cin.fail() || value < min || value > max)
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "[ERROR] Please enter a number between " << min << " and " << max << ".\n";
        }
        else
        {
            return value;
        }
    }
}

double getDoubleInput(string message, double min, double max)
{
    double value;

    while (true)
    {
        cout << message;
        cin >> value;

        if (cin.fail() || value < min || value > max)
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "[ERROR] Please enter a valid amount between " << min << " and " << max << ".\n";
        }
        else
        {
            return value;
        }
    }
}

void displayPlane()
{
    cout << "\n";
    cout << "                         _|_\n";
    cout << "                  --@--@--(_)--@--@--\n";
    cout << "                      /  /   \\  \\\n";
    cout << "                     /_/_\\_\\\n";
    cout << "                        /  |  \\\n";
    cout << "                       /   |   \\\n";
    cout << "                      /_|_\\\n";
    cout << "                           |\n";
    cout << "                          / \\\n";
    cout << "                         /_\\\n";
}

void showServices()
{
    cout << "\n==================== AEROPATH SERVICES ====================\n";
    cout << " 1. Flight fare estimation\n";
    cout << " 2. Smart travel recommendation\n";
    cout << " 3. Budget planning assistant\n";
    cout << " 4. Digital seat selection\n";
    cout << " 5. Online baggage selection\n";
    cout << " 6. E-ticket and receipt generation\n";
    cout << "===========================================================\n";
}

void travelRecommendation()
{
    double budget;

    cout << "\n================ TRAVEL DESTINATION RECOMMENDATION ================\n";

    budget = getDoubleInput("Enter your travel budget in RM: ", 1, 10000);

    cout << "\nRecommended Travel Option\n";
    cout << "-------------------------------------------------------------\n";

    if (budget < 100)
    {
        cout << "Destination : Johor Bahru\n";
        cout << "Reason      : Suitable for a very low-budget domestic trip.\n";
        cout << "Advice      : Choose standard seat and no checked baggage.\n";
    }
    else if (budget <= 200)
    {
        cout << "Destination : Penang or Langkawi\n";
        cout << "Reason      : Affordable local holiday destinations.\n";
        cout << "Advice      : Book early to reduce total travel cost.\n";
    }
    else if (budget <= 400)
    {
        cout << "Destination : Singapore\n";
        cout << "Reason      : Short international travel option.\n";
        cout << "Advice      : Choose 20KG baggage only if necessary.\n";
    }
    else
    {
        cout << "Destination : Bangkok\n";
        cout << "Reason      : Suitable for a premium international trip.\n";
        cout << "Advice      : Premium seat and baggage options are affordable within your budget.\n";
    }

    cout << "-------------------------------------------------------------\n";
}

void flightBooking()
{
    int destination, passengers, baggage, travelClass, seatRow, seatColumn;
    int day, month, year, payment;
    double baseFare = 0, baggageFee = 0, classFee = 0;
    double subtotal, discount = 0, tax, total;
    string destinationName, className, baggageName, paymentName, seatNumber;
    string passengerName;

    cout << "\n====================== FLIGHT FARE CALCULATOR ======================\n";

    cout << "\nEnter passenger name: ";
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    getline(cin, passengerName);

    cout << "\n---------------------- DESTINATION LIST ----------------------\n";
    cout << " [1] Kuala Lumpur -> Penang        RM  89.00\n";
    cout << " [2] Kuala Lumpur -> Langkawi      RM 109.00\n";
    cout << " [3] Kuala Lumpur -> Johor Bahru   RM  79.00\n";
    cout << " [4] Kuala Lumpur -> Singapore     RM 189.00\n";
    cout << " [5] Kuala Lumpur -> Bangkok       RM 219.00\n";
    cout << "--------------------------------------------------------------\n";

    destination = getNumberInput("Select destination [1-5]: ", 1, 5);

    if (destination == 1)
    {
        destinationName = "Kuala Lumpur -> Penang";
        baseFare = 89;
    }
    else if (destination == 2)
    {
        destinationName = "Kuala Lumpur -> Langkawi";
        baseFare = 109;
    }
    else if (destination == 3)
    {
        destinationName = "Kuala Lumpur -> Johor Bahru";
        baseFare = 79;
    }
    else if (destination == 4)
    {
        destinationName = "Kuala Lumpur -> Singapore";
        baseFare = 189;
    }
    else
    {
        destinationName = "Kuala Lumpur -> Bangkok";
        baseFare = 219;
    }

    passengers = getNumberInput("Enter number of passengers [1-10]: ", 1, 10);

    cout << "\n---------------------- TRAVEL CLASS ----------------------\n";
    cout << " [1] Economy Class       RM 0.00 extra per passenger\n";
    cout << " [2] Business Class      RM 120.00 extra per passenger\n";
    cout << " [3] First Class         RM 250.00 extra per passenger\n";
    cout << "----------------------------------------------------------\n";

    travelClass = getNumberInput("Select travel class [1-3]: ", 1, 3);

    if (travelClass == 1)
    {
        className = "Economy Class";
        classFee = 0;
    }
    else if (travelClass == 2)
    {
        className = "Business Class";
        classFee = 120;
    }
    else
    {
        className = "First Class";
        classFee = 250;
    }

    cout << "\n---------------------- BAGGAGE OPTION ----------------------\n";
    cout << " [1] No checked baggage        RM 0.00 per passenger\n";
    cout << " [2] 20KG checked baggage      RM 45.00 per passenger\n";
    cout << " [3] 30KG checked baggage      RM 70.00 per passenger\n";
    cout << "------------------------------------------------------------\n";

    baggage = getNumberInput("Select baggage option [1-3]: ", 1, 3);

    if (baggage == 1)
    {
        baggageName = "No checked baggage";
        baggageFee = 0;
    }
    else if (baggage == 2)
    {
        baggageName = "20KG checked baggage";
        baggageFee = 45;
    }
    else
    {
        baggageName = "30KG checked baggage";
        baggageFee = 70;
    }

    cout << "\n---------------------- SEAT SELECTION ----------------------\n";
    cout << "Seat Map Columns:\n";
    cout << " [1] A   [2] B   [3] C      [4] D   [5] E   [6] F\n";
    cout << "Rows available: 1 to 30\n";
    cout << "------------------------------------------------------------\n";

    seatRow = getNumberInput("Choose seat row [1-30]: ", 1, 30);
    seatColumn = getNumberInput("Choose seat column [1-6]: ", 1, 6);

    char columnLetter = 'A' + (seatColumn - 1);
    seatNumber = to_string(seatRow) + columnLetter;

    cout << "\n---------------------- TRAVEL DATE ----------------------\n";
    day = getNumberInput("Enter day [1-31]: ", 1, 31);
    month = getNumberInput("Enter month [1-12]: ", 1, 12);
    year = getNumberInput("Enter year [2026-2030]: ", 2026, 2030);

    cout << "\n---------------------- PAYMENT METHOD ----------------------\n";
    cout << " [1] Credit Card\n";
    cout << " [2] Debit Card\n";
    cout << " [3] FPX Online Banking\n";
    cout << " [4] Touch 'n Go eWallet\n";
    cout << "------------------------------------------------------------\n";

    payment = getNumberInput("Select payment method [1-4]: ", 1, 4);

    if (payment == 1)
        paymentName = "Credit Card";
    else if (payment == 2)
        paymentName = "Debit Card";
    else if (payment == 3)
        paymentName = "FPX Online Banking";
    else
        paymentName = "Touch 'n Go eWallet";

    subtotal = (baseFare + baggageFee + classFee) * passengers;

    if (passengers >= 5)
        discount = subtotal * 0.10;
    else if (subtotal >= 500)
        discount = subtotal * 0.05;

    tax = (subtotal - discount) * 0.06;
    total = subtotal - discount + tax;

    string bookingID = "AP" + to_string(1000 + destination * 100 + passengers * 10 + seatRow);

    cout << "\nProcessing booking";
    cout << ".";
    cout << ".";
    cout << ".\n";
    cout << "Booking confirmed successfully!\n";

    cout << "\n============================================================\n";
    cout << "                       AEROPATH E-TICKET\n";
    cout << "============================================================\n";
    cout << "Booking ID        : " << bookingID << endl;
    cout << "Passenger Name    : " << passengerName << endl;
    cout << "Destination       : " << destinationName << endl;
    cout << "Passengers        : " << passengers << endl;
    cout << "Travel Class      : " << className << endl;
    cout << "Baggage Option    : " << baggageName << endl;
    cout << "Seat Number       : " << seatNumber << endl;
    cout << "Travel Date       : " << day << "/" << month << "/" << year << endl;
    cout << "Payment Method    : " << paymentName << endl;
    cout << "Booking Status    : CONFIRMED\n";
    cout << "============================================================\n";

    cout << "\n============================================================\n";
    cout << "                    AEROPATH OFFICIAL RECEIPT\n";
    cout << "============================================================\n";
    cout << "Base Fare         : RM " << baseFare << " per passenger\n";
    cout << "Class Fee         : RM " << classFee << " per passenger\n";
    cout << "Baggage Fee       : RM " << baggageFee << " per passenger\n";
    cout << "Subtotal          : RM " << subtotal << endl;
    cout << "Discount          : RM " << discount << endl;
    cout << "Tax 6%            : RM " << tax << endl;
    cout << "------------------------------------------------------------\n";
    cout << "TOTAL PAYMENT     : RM " << total << endl;
    cout << "Payment Status    : SUCCESSFUL\n";
    cout << "============================================================\n";
}

int main()
{
    int choice;
    char again;

    cout << fixed << setprecision(2);

    cout << "\n============================================================\n";
    cout << "                         AEROPATH\n";
    cout << "============================================================\n";
    cout << "        Smart Travel Planning & Flight Advisor System\n";
    cout << "============================================================\n";

    displayPlane();

    do
    {
        cout << "\n========================== MAIN MENU ==========================\n";
        cout << " [1] Flight Fare Calculator & Booking\n";
        cout << " [2] Travel Destination Recommendation\n";
        cout << " [3] View AeroPath Services\n";
        cout << " [4] Exit\n";
        cout << "===============================================================\n";

        choice = getNumberInput("Enter your choice [1-4]: ", 1, 4);

        if (choice == 1)
        {
            flightBooking();
        }
        else if (choice == 2)
        {
            travelRecommendation();
        }
        else if (choice == 3)
        {
            showServices();
        }
        else if (choice == 4)
        {
            cout << "\n============================================================\n";
            cout << " Thank you for choosing AeroPath.\n";
            cout << " Your Journey Begins With Us.\n";
            cout << " Have a pleasant flight.\n";
            cout << "============================================================\n";
            return 0;
        }

        cout << "\nReturn to main menu? (Y/N): ";
        cin >> again;

    } while (again == 'Y' || again == 'y');

    cout << "\n============================================================\n";
    cout << " Thank you for choosing AeroPath.\n";
    cout << " Your Journey Begins With Us.\n";
    cout << " Have a pleasant flight.\n";
    cout << "============================================================\n";

    return 0;
}