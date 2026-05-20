#include <iostream>

int main() {

    double a;

    std::cout << "Enter the length of the cube edge: ";
    std::cin >> a;

    double s_face = a * a;        
    double s_total = 6 * s_face;   
    double volume = a * a * a;     

    std::cout << "\n--- Results ---\n";
    std::cout << "Face area: " << s_face << std::endl;
    std::cout << "Total surface area: " << s_total << std::endl;
    std::cout << "Volume of the cube: " << volume << std::endl;

    std::cout << "\nPress Enter to exit...";
    std::cin.ignore();
    std::cin.get();

    return 0;
}