#include <iostream> 
#include <cmath>    
#include <iomanip>  

int main() {


    double R, x_start, x_end, dx;
    double x, y; 

    
    std::cout << "Введіть параметр R (має бути > 0): ";
    std::cin >> R;

    std::cout << "Введіть початковий Х (x_поч): ";
    std::cin >> x_start;

    std::cout << "Введіть кінцевий X (x_кінц): ";
    std::cin >> x_end;

    std::cout << "Введіть крок (dx, має бути > 0): ";
    std::cin >> dx;


    if (R <= 0) {
        std::cout << "Помилка: R має бути додатнім числом." << std::endl;
        return 1; 
    }
    if (dx <= 0) {
        std::cout << "Помилка: Крок dx має бути додатнім числом." << std::endl;
        return 1; 
    }


    std::cout << "\n--------------------------\n";
    std::cout << "|    Аргумент (X)    |   Функція (Y)    |\n";
    std::cout << "--------------------------\n";

  
    for (x = x_start; x <= x_end; x += dx) {
   
        
        if (x <= 0) {
           
            y = (-R / 6.0) * (x + 6.0);
        }
        else if (x > 0 && x <= R) {
           
            y = -R + std::sqrt(R * R - (x - R) * (x - R));
        }
        else if (x > R && x <= 2 * R) {
           
            y = R - std::sqrt(R * R - (x - R) * (x - R));
        }
        else { 
            y = R;
        }

      
        std::cout << "| " << std::setw(16) << std::fixed << std::setprecision(4) << x << " | "
                  << std::setw(16) << std::fixed << std::setprecision(4) << y << " |\n";
    }


    std::cout << "--------------------------\n";

    return 0; 
}