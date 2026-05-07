try;
    with open("prac.txt", "r") as file:
        data = file.read()
        print(data)
except FileNotFoundError:
    print("The file is not found.")