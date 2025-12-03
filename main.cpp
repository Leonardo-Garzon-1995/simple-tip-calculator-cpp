#include <iostream>

double calculate_tip(double price, double tip) {
    double tip_percentace = tip / 100;
    return price * tip_percentace;
}

int main() {

    std::cout << "Calculate your tip" << std::endl;
    double price;
    double tip_percentage;

    std::cout << "Enter price: ";
    std::cin >> price;
    std::cout << "Enter tip: ";
    std::cin >> tip_percentage;

    double tip = calculate_tip(price, tip_percentage);
    double total_to_pay = price + tip;
    std::cout << "You have to pay a total of: ";
    std::cout << total_to_pay;
}