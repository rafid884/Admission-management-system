import java.util.ArrayList;

public class AdmissionSystem {
    public static void main(String[] args) {
        Admin admin = new Admin("Dr. Kabir", "kabir@university.edu", "CSE");
        Student s1 = new Student("Rezwanul", "rezwanul@mail.com", 101, 3.9);
        Student s2 = new Student("Sara", "sara@mail.com", 102, 3.2);

        System.out.println("--- University Admission System ---");
        admin.showDetails();

        System.out.println("\nProcessing Applications...");
        admin.evaluateStudent(s1);
        admin.evaluateStudent(s2);

        s1.showDetails();
        s2.showDetails();
    }
}

// 1. ABSTRACTION
abstract class User {
    private String name; // 2. ENCAPSULATION
    private String email;

    public User(String name, String email) {
        this.name = name;
        this.email = email;
    }

    public String getName() { return name; }
    public abstract void showDetails();
}

// 3. INHERITANCE
class Student extends User {
    private int studentId;
    private double gpa;
    private String status;

    public Student(String name, String email, int studentId, double gpa) {
        super(name, email);
        this.studentId = studentId;
        this.gpa = gpa;
        this.status = "Pending";
    }

    // 4. POLYMORPHISM
    @Override
    public void showDetails() {
        System.out.println("Student: " + getName() + " | GPA: " + gpa + " | Status: " + status);
    }

    public double getGpa() { return gpa; }
    public void setStatus(String status) { this.status = status; }
}

class Admin extends User {
    private String department;

    public Admin(String name, String email, String department) {
        super(name, email);
        this.department = department;
    }

    @Override
    public void showDetails() {
        System.out.println("Admin: " + getName() + " | Dept: " + department);
    }

    public void evaluateStudent(Student s) {
        if (s.getGpa() >= 3.5) {
            s.setStatus("Accepted");
        } else {
            s.setStatus("Rejected");
        }
    }
}
