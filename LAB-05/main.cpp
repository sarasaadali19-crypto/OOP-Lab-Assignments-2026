#include "Employee.h"

Employee::Employee()
    : EmployeeId(0), name("Unknown"), designation("Unknown"),
      hourlyPayRate(0), numberOfHoursWorked(0),
      WEEKLY_WORKING_HOURS(40)
{
}

Employee::Employee(int id, string empName, string empDesignation,
                   int payRate, int hoursWorked)
    : EmployeeId(id), name(empName), designation(empDesignation),
      hourlyPayRate(payRate), numberOfHoursWorked(hoursWorked),
      WEEKLY_WORKING_HOURS(40)
{
}

Employee::~Employee()
{
}

int Employee::getEmployeeId() const
{
    return EmployeeId;
}

string Employee::getName() const
{
    return name;
}

string Employee::getDesignation() const
{
    return designation;
}

int Employee::getHourlyPayRate() const
{
    return hourlyPayRate;
}

int Employee::getNumberOfHoursWorked() const
{
    return numberOfHoursWorked;
}

void Employee::setEmployeeId(int id)
{
    EmployeeId = id;
}

void Employee::setName(string empName)
{
    name = empName;
}

void Employee::setDesignation(string empDesignation)
{
    designation = empDesignation;
}

void Employee::setHourlyPayRate(int payRate)
{
    if (payRate >= 0)
        hourlyPayRate = payRate;
}

void Employee::setNumberOfHoursWorked(int hoursWorked)
{
    if (hoursWorked >= 0)
        numberOfHoursWorked = hoursWorked;
}

int Employee::calculateOverTime() const
{
    if (numberOfHoursWorked > WEEKLY_WORKING_HOURS)
        return numberOfHoursWorked - WEEKLY_WORKING_HOURS;

    return 0;
}

int Employee::calculateWeeklySalary()
{
    int regularHours = numberOfHoursWorked;

    if (regularHours > WEEKLY_WORKING_HOURS)
        regularHours = WEEKLY_WORKING_HOURS;

    int overtimeHours = calculateOverTime();

    int salary = (regularHours * hourlyPayRate)
               + (overtimeHours * hourlyPayRate * 3 / 2);

    numberOfHoursWorked = 0;
    return salary;
}

int Employee::calculateMonthlySalary()
{
    int regularHours = numberOfHoursWorked;

    if (regularHours > WEEKLY_WORKING_HOURS)
        regularHours = WEEKLY_WORKING_HOURS;

    int overtimeHours = calculateOverTime();

    int weeklySalary = (regularHours * hourlyPayRate)
                     + (overtimeHours * hourlyPayRate * 3 / 2);

    // Assumption: one month is calculated as four working weeks.
    return weeklySalary * 4;
}
