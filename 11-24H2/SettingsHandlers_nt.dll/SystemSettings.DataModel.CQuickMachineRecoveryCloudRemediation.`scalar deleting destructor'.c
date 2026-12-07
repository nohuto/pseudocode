/*
 * XREFs of ??_GCQuickMachineRecoveryCloudRemediation@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CQuickMachineRecoveryCloudRemediation@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CQuickMachineRecoveryCloudRemediation *__fastcall SystemSettings::DataModel::CQuickMachineRecoveryCloudRemediation::`scalar deleting destructor'(
        SystemSettings::DataModel::CQuickMachineRecoveryCloudRemediation *this,
        char a2)
{
  SystemSettings::DataModel::CQuickMachineRecoveryCloudRemediation::~CQuickMachineRecoveryCloudRemediation(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
