/*
 * XREFs of ??_ECQuickMachineRecoveryTimeToReboot@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CQuickMachineRecoveryTimeToReboot@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SystemSettings::DataModel::CQuickMachineRecoveryTimeToReboot *__fastcall SystemSettings::DataModel::CQuickMachineRecoveryTimeToReboot::`vector deleting destructor'(
        SystemSettings::DataModel::CQuickMachineRecoveryTimeToReboot *this,
        char a2)
{
  SystemSettings::DataModel::CQuickMachineRecoveryTimeToReboot::~CQuickMachineRecoveryTimeToReboot(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
