// Aya-ay, Aaliyah Nicole
// Buccat, Miguel
// Bundalian, Athena
// Estavillo, Justine

import java.util.Scanner;
import java.util.ArrayList;

public class App {
    public static Scanner scn = new Scanner(System.in);
    public static void main(String[] args) throws Exception {
        admissionEligibilityChecker();
        System.out.print("\n----------------------------------------\n\n");
        studentGradeEvaluator();
        System.out.print("\n----------------------------------------\n\n");
        simpleMenuCalculator();
        System.out.print("\n----------------------------------------\n\n");
        arrayNumberAnalyzer();
        System.out.print("\n----------------------------------------\n\n");
        listNumberCounter();

        scn.close();
    }

    public static void admissionEligibilityChecker() {
        // Q1
        System.out.print("Q1. Admission Eligibility Checker\n\n");
        System.out.print("What is your age?: ");
        int age = scn.nextInt();
        System.out.print("What is your entrance exam score?: ");
        int score = scn.nextInt();
        
        if(age >= 18 && score >= 75) {
            System.out.print("\nYou are eligible for admission.\n");
        } else {
            System.out.print("\nYou are not eligible for admission.\n");
        }
    }

    public static void studentGradeEvaluator() {
        // Q2
        System.out.print("Q2. Student Grade Evaluator\n\n");
        System.out.print("What is your grade? (0-100): ");
        int grade = scn.nextInt();

        if(grade < 0 || grade > 100) {
            System.out.print("\nInvalid grade. Please enter a grade between 0 and 100.\n");
            return;
        }

        if(grade >= 90) {
            System.out.print("\nYour grade is: Excellent\n");
        } else if(grade >= 80) {
            System.out.print("\nYour grade is: Very Good\n");
        } else if(grade >= 75) {
            System.out.print("\nYour grade is: Good\n");
        } else if(grade >= 60) {
            System.out.print("\nYour grade is: Passed\n");
        } else {
            System.out.print("\nYour grade is: Failed\n");
        }
    }

    public static void simpleMenuCalculator() {
        // Q3
        System.out.print("Q3. Simple Menu Calculator\n\n");
        System.out.print("Select an operation:\n");
        System.out.print("1. Addition\n2. Subtraction\n3. Multiplication\n4. Division\n");
        System.out.print("Enter your choice (1-4): ");
        int choice = scn.nextInt();

        if (choice < 1 || choice > 4) {
            System.out.print("\nInvalid choice. Please select a valid operation (1-4).\n");
            return;
        }

        System.out.print("Enter the first number: ");
        double num1 = scn.nextDouble();
        System.out.print("Enter the second number: ");
        double num2 = scn.nextDouble();

        double result;
        switch(choice) {
            case 1:
                result = num1 + num2;
                System.out.print("\nResult: " + result + "\n");
                break;
            case 2:
                result = num1 - num2;
                System.out.print("\nResult: " + result + "\n");
                break;
            case 3:
                result = num1 * num2;
                System.out.print("\nResult: " + result + "\n");
                break;
            case 4:
                if(num2 == 0) {
                    System.out.print("\nError: Division by zero is not allowed.\n");
                } else {
                    result = num1 / num2;
                    System.out.print("\nResult: " + result + "\n");
                }
                break;
            default:
                System.out.print("\nInvalid choice. Please select a valid operation (1-4).\n");
        }
    }

    public static void arrayNumberAnalyzer() {
        // Q4
        System.out.print("Q4. Array Number Analyzer\n\n");

        ArrayList<Integer> numbers = new ArrayList<>();
        for(int i = 0; i < 5; i++) {
            System.out.print("Enter integer " + (i + 1) + ": ");
            int num = scn.nextInt();
            numbers.add(num);
        }

        int largest = numbers.get(0);
        int smallest = numbers.get(0);
        int sum = 0;
        for(int num : numbers) {
            if(num > largest) {
                largest = num;
            }
            if(num < smallest) {
                smallest = num;
            }
            sum += num;
        }

        System.out.print("\nLargest number: " + largest + "\n");
        System.out.print("Smallest number: " + smallest + "\n");
        System.out.print("Total sum: " + sum + "\n");
    }

    public static void listNumberCounter() {
        // Q5
        System.out.print("Q5. List Number Counter\n\n");
        System.out.print("How many numbers would you like to enter? (8-15): ");
        int count = scn.nextInt();

        ArrayList<Integer> numbers = new ArrayList<>();

        if(count < 8 || count > 15) {
            System.out.print("\nInvalid count. Please enter a number between 8 and 15.\n");
            return;
        }

        for(int i = 0; i < count; i++) {
            System.out.print("Enter number " + (i + 1) + ": ");
            int num = scn.nextInt();
            numbers.add(num);
        }

        int evenCount = 0;
        int oddCount = 0;
        int positiveCount = 0;
        for(int num : numbers) {
            if(num % 2 == 0) {
                evenCount++;
            } else {
                oddCount++;
            }
            if(num > 0) {
                positiveCount++;
            }
        }

        System.out.print("\nEven numbers: " + evenCount + "\n");
        System.out.print("Odd numbers: " + oddCount + "\n");
        System.out.print("Positive numbers: " + positiveCount + "\n");
    }
}