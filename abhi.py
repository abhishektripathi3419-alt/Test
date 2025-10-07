number = int(input("Enter a number: "))

def check_odd_even(num):
    if num % 2 == 0:
        return "string even"
    else:
        return  "string odd"


print(check_odd_even(number))