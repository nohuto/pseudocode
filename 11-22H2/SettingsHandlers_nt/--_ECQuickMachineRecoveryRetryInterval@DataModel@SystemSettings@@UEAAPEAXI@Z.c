/*
 * XREFs of ??_ECQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800EFCD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EF8D4 (--1CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval *__fastcall SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval::`vector deleting destructor'(
        SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval *this,
        char a2)
{
  SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval::~CQuickMachineRecoveryRetryInterval(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
