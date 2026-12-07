/*
 * XREFs of ??_ECNotifySubclassWndProc@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CNotifySubclassWndProc@@MEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

CNotifySubclassWndProc *__fastcall CNotifySubclassWndProc::`vector deleting destructor'(
        CNotifySubclassWndProc *this,
        char a2)
{
  CNotifySubclassWndProc::~CNotifySubclassWndProc(this);
  if ( (a2 & 1) != 0 )
  {
    CZeroInitNew::operator delete(this);
  }
  return this;
}
