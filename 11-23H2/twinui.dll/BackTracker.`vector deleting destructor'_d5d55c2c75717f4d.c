/*
 * XREFs of ??_EBackTracker@@UEAAPEAXI@Z
 * Callers:
 *     ??_EBackTracker@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1BackTracker@@UEAA@XZ
 */

BackTracker *__fastcall BackTracker::`vector deleting destructor'(BackTracker *this, char a2)
{
  BackTracker::~BackTracker(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
