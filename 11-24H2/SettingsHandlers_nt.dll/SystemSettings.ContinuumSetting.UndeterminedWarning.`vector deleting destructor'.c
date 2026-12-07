/*
 * XREFs of ??_EUndeterminedWarning@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1UndeterminedWarning@ContinuumSetting@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::ContinuumSetting::UndeterminedWarning::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::ContinuumSetting::UndeterminedWarning::~UndeterminedWarning(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
