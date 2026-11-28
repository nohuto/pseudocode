/*
 * XREFs of ??_ECQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18014E600
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@UEAA@XZ @ 0x18014E29C (--1CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CQuickMachineRecoveryAutoRemediation *__fastcall SystemSettings::DataModel::CQuickMachineRecoveryAutoRemediation::`vector deleting destructor'(
        SystemSettings::DataModel::CQuickMachineRecoveryAutoRemediation *this,
        char a2)
{
  SystemSettings::DataModel::CQuickMachineRecoveryAutoRemediation::~CQuickMachineRecoveryAutoRemediation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
