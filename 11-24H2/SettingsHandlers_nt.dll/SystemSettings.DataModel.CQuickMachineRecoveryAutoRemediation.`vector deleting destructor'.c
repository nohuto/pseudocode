/*
 * XREFs of ??_ECQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CQuickMachineRecoveryAutoRemediation *__fastcall SystemSettings::DataModel::CQuickMachineRecoveryAutoRemediation::`vector deleting destructor'(
        SystemSettings::DataModel::CQuickMachineRecoveryAutoRemediation *this,
        char a2)
{
  SystemSettings::DataModel::CQuickMachineRecoveryAutoRemediation::~CQuickMachineRecoveryAutoRemediation(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
