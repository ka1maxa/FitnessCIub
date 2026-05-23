#include <iostream>
#include <vector>
using namespace std;

void showMenu() {
    cout << "  FITNESS CLUB - martvis sistema" << "\n";
    cout << "  1. wevris damateba" << "\n";
    cout << "  2. treneris damateba" << "\n";
    cout << "  3. yvela wevris Cveneba" << "\n";
    cout << "  4. yvela treneris Cveneba" << "\n";
    cout << "  5. wevris Zieba" << "\n";
    cout << "  6. treneris Zieba specialobiT" << "\n";
    cout << "  7. saabonamentos ganaxleba" << "\n";
    cout << "  8. wevris statusis Secvla" << "\n";
    cout << "  9. aqtiuri wevrebebis Cveneba" << "\n";
    cout << "  10. statistika" << "\n";
    cout << "  0. gamosvla" << "\n";
}
class Person
{
protected:
    int Id;
	string FirstName;
    string LastName;
    string Phone;

public:
    Person(int id,string firstName, string lastName, string phone)
    {
		Id = id;
        FirstName = firstName;
        LastName = lastName;
		Phone = phone;
    }

    int getId() {
        return Id;
	}
    string getFirstName() {
        return FirstName;
    }
    string getLastName() {
        return LastName;
    }
    string getPhone() {
        return Phone;
	}

    void displayInfo()
    {
		cout << "ID : " << Id << " name : " << FirstName << " " << LastName << " phone : " << Phone << "\n";
    }
};

class Subscription
{
private:
    string PlanName;
	int DuracionMonths;
	double Price;
	string StartDate;
public:
    Subscription(string planNames = "None", int duracionMonths = 0 , double price = 0.0, string startDate = "N/A")
    {
		PlanName = planNames;
        DuracionMonths = duracionMonths;
		Price = price;
        StartDate = startDate;
    }

    string planName() {
        return PlanName;
	}
    int duracionMonths() {
        return DuracionMonths;
	}
    double price() {
        return Price;
    }
    string startDate() {
        return StartDate;
    }
    void displayInfo()
    {
        cout << "Plan Name : " << PlanName << " Duracion Months : " << DuracionMonths << " Price : " << Price << " Start Date : " << StartDate << "\n";
	}
};
class Member : public Person {
private:
    Subscription subscription;
    bool isActive;

public:
    Member(int id, string firstName, string lastName, string phone, Subscription sub)
		: Person(id, firstName, lastName, phone)
    {
        Id = id;
        FirstName = firstName;
        LastName = lastName;
        Phone = phone;
        subscription = sub;
        isActive = true;
    }

    Subscription getSubscription() { return subscription; }
    bool getIsActive() { return isActive; }

    void setSubscription(Subscription sub) { subscription = sub; }
    void deactivate() { isActive = false; }
    void activate() { isActive = true; }

    void displayInfo()
    {
        cout << "  ID: " << Id << " saxeli/gvari: " << FirstName << " " << LastName << " | tel: " << Phone << " | statusi: " << (isActive ? "aqtiuri" : "araqtiuri") << "\n";
        subscription.displayInfo();
    }
};



class Trainer : public Person {
private:
    string Specialty;
    double HourlyRate;
    int ExperienceYears;

public:
    Trainer(int id, string firstName, string lastName, string phone, string specialty, double hourlyRate, int experienceYears)
        : Person(id, firstName, lastName, phone)
    {
        Specialty = specialty;
        HourlyRate = hourlyRate;
        ExperienceYears = experienceYears;
    }

    string getSpecialty()
    {
        return Specialty;
    }
    double getHourlyRate()
    {
        return HourlyRate;
    }
    int getExperienceYears()
    {
        return ExperienceYears;
    }

    void displayInfo()
    {
        cout << " ID: " << Id << "  " << FirstName << " " << LastName << " tel: " << Phone << " specialoba: " << Specialty << " gamocda: " << ExperienceYears << " weli" << " ganakveTi: " << HourlyRate << " GEL/hour" << "\n";
    }
};
class FitnessClub {
private:
    string ClubName;
    vector<Member> Members;
    vector<Trainer> Trainers;
    int NextMemberId;
    int NextTrainerId;

public:
    FitnessClub(string name)
    {
        ClubName = name;
        NextMemberId = 1001;
        NextTrainerId = 2001;
    }

    void addMember()
    {
        string firstName, lastName, phone, planName, startDate;
        int duration;
        double price;

        cout << "--- axali wevris damateba ---" << "\n";
        cout << "saxeli: ";
        cin >> firstName;
        cout << "gvari: ";
        cin >> lastName;
        cout << "telefoni: ";
        cin >> phone;
        cout << "saabonamento gegma (Basic/Standard/Premium): ";
        cin >> planName;
        cout << "xangrZlivoba (TveebSi): ";
        cin >> duration;
        cout << "fasi (GEL): ";
        cin >> price;
        cout << "dawyebis TariRi (mag: 2025-01-01): ";
        cin >> startDate;

        Subscription sub(planName, duration, price, startDate);
        Members.push_back(Member(NextMemberId, firstName, lastName, phone, sub));
        cout << "wevri daemata! ID: " << NextMemberId++ << "\n";
    }

    void addTrainer()
    {
        string firstName, lastName, phone, specialty;
        double hourlyRate;
        int experience;

        cout << "--- axali treneris damateba ---\n";
        cout << "saxeli: ";
        cin >> firstName;
        cout << "gvari: ";
        cin >> lastName;
        cout << "telefoni: ";
        cin >> phone;
        cout << "specializacia: ";
        cin >> specialty;
        cout << "gamocvileba (wlebi): ";
        cin >> experience;
        cout << "saaTobri ganakveTi (GEL): ";
        cin >> hourlyRate;

        Trainers.push_back(Trainer(NextTrainerId, firstName, lastName, phone, specialty, hourlyRate, experience));
        cout << "treneri daemata! ID: " << NextTrainerId++ << "\n";
    }

    void showAllMembers()
    {
    
        cout << "  wevrebebis sia (" << Members.size() << " sul)" << "\n";
        

        if (Members.empty())
        {
            cout << "  wevrebebi ar arian.\n";
        }
        else
        {
            for (int i = 0; i < Members.size(); i++)
            {
                Members[i].displayInfo();
                cout << "\n";
            }
        }
       
    }

    void showAllTrainers()
    {
        cout << "  trenerebis sia (" << Trainers.size() << " sul)" << "\n";
        
        if (Trainers.empty())
        {
            cout << "  trenerebi ar arian.\n";
        }
        else
        {
            for (int i = 0; i < Trainers.size(); i++)
            {
                Trainers[i].displayInfo();
            }
        }
        
    }

    void searchMember()
    {
        cout << "--- wevris Zieba ---" << "\n";
        cout << "1. saxeliT "<< "\n" << "2. ID-iT arcevani: " << "\n";
        int choice;
        cin >> choice;

        if (choice == 1)
        {
            string name;
            cout << "saxeli an gvari: "; cin >> name;

            bool found = false;
            for (int i = 0; i < Members.size(); i++)
            {
                if (Members[i].getFirstName() == name || Members[i].getLastName() == name)
                {
                    Members[i].displayInfo();
                    found = true;
                }
            }
            if (!found) cout << "  wevri ver moiZebna." << "\n";
        }
        else if (choice == 2)
        {
            int id; cout << "ID: "; cin >> id;

            bool found = false;
            for (int i = 0; i < Members.size(); i++)
            {
                if (Members[i].getId() == id)
                {
                    Members[i].displayInfo();
                    found = true;
                    break;
                }
            }
            if (!found) cout << "  wevri ver moiZebna" << "\n";
        }
    }

    void searchTrainerBySpecialty()
    {
        string spec;
        cout << "specialoba: ";
        cin >> spec;

        bool found = false;
        for (int i = 0; i < Trainers.size(); i++)
        {
            if (Trainers[i].getSpecialty() == spec)
            {
                Trainers[i].displayInfo();
                found = true;
            }
        }
        if (!found) cout << "  treneri ver moiZebna." << "\n";
    }

    void updateMemberSubscription()
    {
        int id; cout << "wevris ID: ";
        cin >> id;

        for (int i = 0; i < Members.size(); i++)
        {
            if (Members[i].getId() == id)
            {
                string planName, startDate;
                int duration;
                double price;

                cout << "axali gegma (Basic/Standard/Premium): ";
                cin >> planName;
                cout << "xangrZlivoba (TveebSi): ";
                cin >> duration;
                cout << "fasi (GEL): ";
                cin >> price;
                cout << "dawyebis TariRi (mag: 2025-01-01): ";
                cin >> startDate;

                Members[i].setSubscription(Subscription(planName, duration, price, startDate));
                cout << "saabonamento ganaxlda" << "\n";
                return;
            }
        }
        cout << "wevri ver moiZebna." << "\n";
    }

    void toggleMemberStatus()
    {
        int id;
        cout << "wevris ID: ";
        cin >> id;

        for (int i = 0; i < Members.size(); i++)
        {
            if (Members[i].getId() == id)
            {
                if (Members[i].getIsActive())
                {
                    Members[i].deactivate();
                    cout << "wevri deaqtivirebula." << "\n";
                }
                else
                {
                    Members[i].activate();
                    cout << "wevri gaaaqtiurebulia." << "\n";
                }
                return;
            }
        }
        cout << "wevri ver moiZebna." << "\n";
    }

    void showActiveMembers()
    {
        
        cout << "  aqtiuri wevrebebi" << "\n";
        

        bool found = false;
        for (int i = 0; i < Members.size(); i++)
        {
            if (Members[i].getIsActive())
            {
                Members[i].displayInfo();
                cout << "\n";
                found = true;
            }
        }
        if (!found) cout << "  aqtiuri wevrebebi ar arian." << "\n";
    }

    void showStats()
    {
        
        cout << "  klubis statistika: " << ClubName << "\n";
       

        int activeCount = 0;
        double totalRevenue = 0.0;

        for (int i = 0; i < Members.size(); i++)
        {
            if (Members[i].getIsActive())
            {
                activeCount++;
                totalRevenue += Members[i].getSubscription().price();
            }
        }

        cout << "  sul wevri:    " << Members.size() << "\n";
        cout << "  aqtiuri:      " << activeCount << "\n";
        cout << "  sul treneri:  " << Trainers.size() << "\n";
        cout << "  Semosavali:   " << totalRevenue << " GEL\n";
        
    }
};

int main()
{
    FitnessClub club("Iron Body Fitness Club");
    int choice;

    do {
        showMenu();
        cin >> choice;

        switch (choice) {
        case 1: club.addMember(); break;
        case 2: club.addTrainer(); break;
        case 3: club.showAllMembers(); break;
        case 4: club.showAllTrainers(); break;
        case 5: club.searchMember(); break;
        case 6: club.searchTrainerBySpecialty(); break;
        case 7: club.updateMemberSubscription(); break;
        case 8: club.toggleMemberStatus(); break;
        case 9: club.showActiveMembers(); break;
        case 10: club.showStats(); break;
        case 0: cout << "naxvamdis!" << "\n"; break;
        default: cout << "araswori archevani, scadet xelaxla." << "\n";
        }
    } while (choice != 0);
}

