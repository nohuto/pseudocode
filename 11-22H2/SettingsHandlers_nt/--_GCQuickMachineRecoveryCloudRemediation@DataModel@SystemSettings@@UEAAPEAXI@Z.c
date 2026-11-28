/*
 * XREFs of ??_GCQuickMachineRecoveryCloudRemediation@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800EFC90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CQuickMachineRecoveryCloudRemediation@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EF84C (--1CQuickMachineRecoveryCloudRemediation@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CQuickMachineRecoveryCloudRemediation *__fastcall SystemSettings::DataModel::CQuickMachineRecoveryCloudRemediation::`scalar deleting destructor'(
        SystemSettings::DataModel::CQuickMachineRecoveryCloudRemediation *this,
        char a2)
{
  SystemSettings::DataModel::CQuickMachineRecoveryCloudRemediation::~CQuickMachineRecoveryCloudRemediation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
