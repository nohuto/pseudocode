/*
 * XREFs of ??_ECQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800EFC50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EF7C4 (--1CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@UEAA@XZ.c)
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
