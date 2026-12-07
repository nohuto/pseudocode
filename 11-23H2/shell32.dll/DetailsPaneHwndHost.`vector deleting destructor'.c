/*
 * XREFs of ??_EDetailsPaneHwndHost@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DetailsPaneHwndHost@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

DetailsPaneHwndHost *__fastcall DetailsPaneHwndHost::`vector deleting destructor'(DetailsPaneHwndHost *this, char a2)
{
  DetailsPaneHwndHost::~DetailsPaneHwndHost(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
