#include <iostream>
using namespace std;

class PowerSupply
{
public:
    void SupplyPower()
    {
        cout << "Power supply starts working\n";
    }

    void SupplyPowerToVideoCard()
    {
        cout << "Power supply gives power to video card\n";
    }

    void SupplyPowerToRAM()
    {
        cout << "Power supply gives power to RAM\n";
    }

    void SupplyPowerToOpticalDrive()
    {
        cout << "Power supply gives power to optical drive\n";
    }

    void SupplyPowerToHardDrive()
    {
        cout << "Power supply gives power to hard drive\n";
    }

    void StopPowerToVideoCard()
    {
        cout << "Power supply stops power to video card\n";
    }

    void StopPowerToRAM()
    {
        cout << "Power supply stops power to RAM\n";
    }

    void StopPowerToOpticalDrive()
    {
        cout << "Power supply stops power to optical drive\n";
    }

    void StopPowerToHardDrive()
    {
        cout << "Power supply stops power to hard drive\n";
    }

    void Shutdown()
    {
        cout << "Power supply shuts down\n";
    }
};

class Sensors
{
public:
    void CheckVoltage()
    {
        cout << "Sensors check voltage\n";
    }

    void CheckPowerSupplyTemperature()
    {
        cout << "Sensors check power supply temperature\n";
    }

    void CheckVideoCardTemperature()
    {
        cout << "Sensors check video card temperature\n";
    }

    void CheckRAMTemperature()
    {
        cout << "Sensors check RAM temperature\n";
    }

    void CheckAllSystemsTemperature()
    {
        cout << "Sensors check all systems temperature\n";
    }
};

class VideoCard
{
public:
    void Start()
    {
        cout << "Video card starts\n";
    }

    void CheckMonitorConnection()
    {
        cout << "Video card checks monitor connection\n";
    }

    void ShowRAMData()
    {
        cout << "Video card shows RAM data\n";
    }

    void ShowOpticalDriveData()
    {
        cout << "Video card shows optical drive data\n";
    }

    void ShowHardDriveData()
    {
        cout << "Video card shows hard drive data\n";
    }

    void ShowGoodbyeMessage()
    {
        cout << "Video card shows goodbye message\n";
    }
};

class RAM
{
public:
    void StartDevices()
    {
        cout << "RAM starts devices\n";
    }

    void AnalyzeMemory()
    {
        cout << "RAM analyzes memory\n";
    }

    void ClearMemory()
    {
        cout << "RAM clears memory\n";
    }
};

class OpticalDrive
{
public:
    void Start()
    {
        cout << "Optical drive starts\n";
    }

    void CheckDisk()
    {
        cout << "Optical drive checks disk\n";
    }

    void ReturnToStartPosition()
    {
        cout << "Optical drive returns to start position\n";
    }
};

class HardDrive
{
public:
    void Start()
    {
        cout << "Hard drive starts\n";
    }

    void CheckBootSector()
    {
        cout << "Hard drive checks boot sector\n";
    }

    void Stop()
    {
        cout << "Hard drive stops\n";
    }
};

class ComputerFacade
{
private:
    PowerSupply powerSupply;
    Sensors sensors;
    VideoCard videoCard;
    RAM ram;
    OpticalDrive opticalDrive;
    HardDrive hardDrive;

public:
    void BeginWork()
    {
        powerSupply.SupplyPower();
        sensors.CheckVoltage();
        sensors.CheckPowerSupplyTemperature();
        sensors.CheckVideoCardTemperature();

        powerSupply.SupplyPowerToVideoCard();
        videoCard.Start();
        videoCard.CheckMonitorConnection();

        sensors.CheckRAMTemperature();
        powerSupply.SupplyPowerToRAM();
        ram.StartDevices();
        ram.AnalyzeMemory();
        videoCard.ShowRAMData();

        powerSupply.SupplyPowerToOpticalDrive();
        opticalDrive.Start();
        opticalDrive.CheckDisk();
        videoCard.ShowOpticalDriveData();

        powerSupply.SupplyPowerToHardDrive();
        hardDrive.Start();
        hardDrive.CheckBootSector();
        videoCard.ShowHardDriveData();

        sensors.CheckAllSystemsTemperature();
    }

    void FinishWork()
    {
        hardDrive.Stop();
        ram.ClearMemory();
        ram.AnalyzeMemory();
        videoCard.ShowGoodbyeMessage();
        opticalDrive.ReturnToStartPosition();

        powerSupply.StopPowerToVideoCard();
        powerSupply.StopPowerToRAM();
        powerSupply.StopPowerToOpticalDrive();
        powerSupply.StopPowerToHardDrive();

        sensors.CheckVoltage();
        powerSupply.Shutdown();
    }
};

int main()
{
    ComputerFacade computer;

    computer.BeginWork();
    cout << endl;
    computer.FinishWork();

    return 0;
}