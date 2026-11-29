/* 
CS102 - 2
C++ Group Coding Practice
Aaliyah Nicole Aya-ay
Miguel Buccat
Athena Millicent Bundalian
*/

#include <iostream>
#include <vector>

int question_one() {
    // code for question 1 - aya-ay
    std::cout << "Q1. Positive, Negative, or Zero\n\n";
    
    int number;

    std::cout << "Enter a number: ";
    std::cin >> number;

    if (number > 0) {
        std::cout << "Number is: Positive";
    }
    else if (number < 0) {
        std::cout << "Number is: Negative"; 
    } else {
        std::cout << "Number is: Zero";
    }
    
    return 0;
}

int question_two() {
    // code for question 2 - bundalian
    std::cout << "Q2. Admission Eligibility Checker\n\n";
    
    int age;
    int exam_score;

    std::cout << "Enter your age: ";
    std::cin >> age;
    std::cout << "Enter your entrance exam score: ";
    std::cin >> exam_score; 

    std::cout << "\n";

    if (age >= 18 && exam_score >= 75) {
        std::cout << "You are eliglble for admission.";  
    } else {
        std::cout << "You are NOT eligble for admission.";
    }
    
    return 0;
}

int question_three() {
    // code for question 3 - buccat
    std::cout << "Q3. Student Grade Evaluator\n\n";
    
    int grade = 0;
    std::string result;

    std::cout << "What is your grade? (0 - 100) : ";
    std::cin >> grade;

    if(grade > 100 || grade < 0) {
        std::cout << "Invalid input: Grade must be from 0 to 100";
        return 1;
    }

    if(grade >= 90 && grade <= 100) {
        result = "Excellent";
    } else if(grade >= 80 && grade <= 89) {
        result = "Very Good";
    } else if(grade >= 75 && grade <= 79) {
        result = "Good";
    } else if(grade >= 60 && grade <= 74) {
        result = "Passed";
    } else {
        // Only logical outcome would be that it would be less than 60, so no need to specify it as a condition - buccat
        result = "Failed";
    }

    std::cout << "\nYour grade is: " << result;
    return 0;
}

int question_four() {
    // code for question 4 - aya-ay
    std::cout << "Q4. Simple Menu Calculator\n\n";

    int operation = 0;

    float number_one = 0.0;
    float number_two = 0.0;

    std::cout << "What operation do you want to perform?\n1. Addition\n2. Subtraction\n3. Multiplication\n4. Division\n: ";
    std::cin >> operation;

    std::cout << "\nEnter first number: ";
    std::cin >> number_one;

    std::cout << "Enter second number: ";
    std::cin >> number_two;

    switch(operation) {
        case 1:
            std::cout << "\nResult: " << number_one + number_two;
            break;
        case 2:
            std::cout << "\nResult: " << number_one - number_two;
            break;
        case 3:
            std::cout << "\nResult: " << number_one * number_two;
            break;
        case 4:
            std::cout << "\nResult: " << number_one / number_two;
            break;
        default:
            std::cout << "\nInvalid operation: Must be of the provided options only";
            return 1;
    }
    
    return 0;
}

int question_five() {
    // code for question 5 - buccat
    std::cout << "Q5. Array Number Analyzer\n\n";
    
    int numbers[] = {12, 5, 20, 8, 15};
    int largest_number = numbers[0];
    int smallest_number = numbers[0];
    int total_sum = 0;

    for(int i = 0; i < 5; i++) {
        // Loop for finding the largest number
        int num = numbers[i];

        if(num > largest_number) {
            largest_number = num;
        }
    }

    for(int i = 0; i < 5; i++) {
        // Loop for finding the smallest number
        int num = numbers[i];

        if(num < smallest_number) {
            smallest_number = num;
        }

    }

    for(int i = 0; i < 5; i++) {
        // Loop for finding the toal sum
        int num = numbers[i];
        total_sum = total_sum + num;
    }

    std::cout << "Numbers: ";
    for(int i = 0; i < 5; i++) {
        // Loop to print out all numbers
        int num = numbers[i];

        // Check if it is the last item of the number array
        if(i < 4) {
            std::cout << num << ", ";
        } else {
            std::cout << num << "\n";
        }
    }

    std::cout << "The largest number is: " << largest_number << "\n";
    std::cout << "The smallest number is: " << smallest_number << "\n";
    std::cout << "The total sum is: " << total_sum;
    
    return 0;
}

int question_six() {
    // code for question 6 - buccat
    std::cout << "Q6. Vector Counter Number\n\n";
    std::vector<int> numbers;

    int even_count = 0;
    int odd_count = 0;
    int positive_count = 0;

    for(int i = 1; i <= 8; i++) {
        int input;
        
        std::cout << "Enter number (" << i << " / 8) : ";
        std::cin >> input;

        numbers.push_back(input);
    }

    for(int i = 0; i < 8; i++) {
        int num = numbers[i];
        
        if(num % 2 == 0) {
            even_count++;
        } else {
            odd_count++;
        }

        if(num > 0) {
            positive_count++;
        }
    }

    std::cout << "\nHow many are even? : " << even_count << "\n";
    std::cout << "How many are odd? : " << odd_count << "\n";
    std::cout << "How many are positive? : " << positive_count;
    
    return 0;
}

int question_seven() {
    // code for question 7 - buccat
    std::cout << "Q7. Student Score Summary\n\n";

    int student_count;
    std::vector<int> student_scores;

    int average_score = 0;
    int highest_score = 0;
    int passed_count = 0;
    int failed_count = 0;

    // Total sum of all scores to find out the average
    int total_sum = 0;

    std::cout << "How many students? : ";
    std::cin >> student_count;

    for(int i = 1; i <= student_count; i++) {
        int input;
        
        std::cout << "Enter score (" << i << " / " << student_count << ") : ";
        std::cin >> input;

        student_scores.push_back(input);
    }

    // Assume the initial highest score is the first item in the array
    highest_score = student_scores[0];

    for(int i = 0; i < student_count; i++) {
        int score = student_scores[i];

        // Loop to add all scores into total_sum
        total_sum = total_sum + score;

        // Loop to find the highest score
        if(score > highest_score) {
            highest_score = score;
        }

        // Loop for finding out who passed or failed
        if(score >= 75) {
            passed_count++;
        } else {
            failed_count++;
        }
    }

    average_score = total_sum / student_count;

    std::cout << "\nWhat is the average score? : " << average_score << "\n";
    std::cout << "What is the highest score? : " << highest_score << "\n";
    std::cout << "What is the number of students who passed? : " << passed_count << "\n";
    std::cout << "What is the number of students who failed? : " << failed_count;
    
    return 0;
}

int main() {
    if(question_one() != 0) return 1;
    std::cout << "\n\n===============\n\n";
    if(question_two() != 0) return 1;
    std::cout << "\n\n===============\n\n";
    if(question_three() != 0) return 1;
    std::cout << "\n\n===============\n\n";
    if(question_four() != 0) return 1;
    std::cout << "\n\n===============\n\n";
    if(question_five() != 0) return 1;
    std::cout << "\n\n===============\n\n";
    if(question_six() != 0) return 1;
    std::cout << "\n\n===============\n\n";
    if(question_seven() != 0) return 1;
    return 0;
}