#include<iostream>
using namespace std;

class Ride {
protected:
    string passengerName;
    int rideID;
    double baseFare;
    double finalFare;

public:
    Ride(string p, int i, double b) {
        passengerName = p;
        rideID = i;
        baseFare = b;
        finalFare = 0;
    }

    virtual void calculateFare() {
        finalFare = baseFare;
    }

    virtual void display() {
        cout << "Passenger Name: " << passengerName << endl;
        cout << "Ride ID: " << rideID << endl;
        cout << "Base Fare: " << baseFare << endl;
        cout << "Final Fare: " << finalFare << endl;
    }
};


class EconomyRide : public Ride {
private:
    double distanceKm;

public:
    EconomyRide(string p, int i, double b, double d)
        : Ride(p, i, b) {
        distanceKm = d;
    }

    void calculateFare() override {
        finalFare = baseFare + (distanceKm * 8);
    }

    void display() override {
        calculateFare();
        cout << "Economy Ride " << endl;
        Ride::display();
        cout << "Distance (km): " << distanceKm << endl;
    }
};


class LuxuryRide : public Ride {
private:
    double distanceKm;
    double serviceCharge;

public:
    LuxuryRide(string p, int i, double b, double d, double s)
        : Ride(p, i, b) {
        distanceKm = d;
        serviceCharge = s;
    }

    void calculateFare() override {
        finalFare = baseFare + (distanceKm * 12) + serviceCharge;
    }

    void display() override {
        calculateFare();
        cout << " Luxury Ride " << endl;
        Ride::display();
        cout << "Distance (km): " << distanceKm << endl;
        cout << "Service Charge: " << serviceCharge << endl;
    }
};

int main() {

    EconomyRide er1("Sara", 201, 100, 15);
    LuxuryRide lr1("Ahmed", 305, 120, 10, 80);

    er1.display();
    lr1.display();

    return 0;
}
