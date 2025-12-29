void startMenu(int choose)
{
    cout << "login sebagai: \n";
    cout << "1. Admin\n";
    cout << "2. User\n";
    cout << "pilih: ";
    cin >> choose;
    if (choose == 1)
    {
        admin();
    }
}