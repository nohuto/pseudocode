/*
 * XREFs of ??_ESnapLayoutBase@@UEAAPEAXI@Z
 * Callers:
 *     ??1?$unique_ptr@VColumnSnapLayout@@U?$default_delete@VColumnSnapLayout@@@std@@@std@@QEAA@XZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

SnapLayoutBase *__fastcall SnapLayoutBase::`vector deleting destructor'(SnapLayoutBase *this, char a2)
{
  *(_QWORD *)this = &SnapLayoutBase::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
