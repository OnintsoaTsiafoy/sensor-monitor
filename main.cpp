#include <iostream>
#include <string>
int main()
{
    int sensorId = 1;
    std::string sensorName = "Temperature Sensor";
    double temperature = 26.5;
    bool isActive = true;
    std::cout << "================================" << '\n';
    std::cout << "       SENSOR MONITOR" << '\n';
    std::cout << "================================" << '\n';
    std::cout << '\n';
    std::cout << "Version : 1.0.0" << '\n';
    std::cout << "Status : Application started" << '\n';
    std::cout << '\n';
    std::cout << "Welcome to Sensor Monitor!" << '\n';
    std::cout << '\n';
    std::cout << "--------------------------------" << '\n';
    std::cout << "       SENSOR INFORMATION" << '\n';
    std::cout << "--------------------------------" << '\n';
    std::cout << "Sensor ID   : " << sensorId << '\n';
    std::cout << "Sensor Name : " << sensorName << '\n';
    std::cout << "Temperature : " << temperature << "°C" << '\n';
    std::cout << "Status      : " << std::boolalpha << isActive << '\n';
    std::cout << "--------------------------------" << '\n';
    return 0;
}
