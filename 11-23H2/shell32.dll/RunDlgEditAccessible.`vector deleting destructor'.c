/*
 * XREFs of ??_ERunDlgEditAccessible@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1RunDlgEditAccessible@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

RunDlgEditAccessible *__fastcall RunDlgEditAccessible::`vector deleting destructor'(
        RunDlgEditAccessible *this,
        char a2)
{
  RunDlgEditAccessible::~RunDlgEditAccessible(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
