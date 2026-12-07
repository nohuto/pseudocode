/*
 * XREFs of ??_EMultiTaskingSnapAssist@MultiTasking@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1MultiTaskingSnapAssist@MultiTasking@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::MultiTasking::MultiTaskingSnapAssist::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::MultiTasking::MultiTaskingSnapAssist::~MultiTaskingSnapAssist(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
