/*
 * XREFs of ??_ECQuickMachineRecoveryTimeToReboot@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800EFD60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CQuickMachineRecoveryTimeToReboot@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EF95C (--1CQuickMachineRecoveryTimeToReboot@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CQuickMachineRecoveryTimeToReboot *__fastcall SystemSettings::DataModel::CQuickMachineRecoveryTimeToReboot::`vector deleting destructor'(
        SystemSettings::DataModel::CQuickMachineRecoveryTimeToReboot *this,
        char a2)
{
  SystemSettings::DataModel::CQuickMachineRecoveryTimeToReboot::~CQuickMachineRecoveryTimeToReboot(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
