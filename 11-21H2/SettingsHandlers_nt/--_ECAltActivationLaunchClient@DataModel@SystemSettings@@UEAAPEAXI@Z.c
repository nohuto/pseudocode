/*
 * XREFs of ??_ECAltActivationLaunchClient@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180086D40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CAltActivationLaunchClient@DataModel@SystemSettings@@UEAA@XZ @ 0x180085F20 (--1CAltActivationLaunchClient@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CAltActivationLaunchClient *__fastcall SystemSettings::DataModel::CAltActivationLaunchClient::`vector deleting destructor'(
        SystemSettings::DataModel::CAltActivationLaunchClient *this,
        char a2)
{
  SystemSettings::DataModel::CAltActivationLaunchClient::~CAltActivationLaunchClient(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
