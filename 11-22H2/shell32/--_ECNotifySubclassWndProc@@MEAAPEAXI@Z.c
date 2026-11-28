/*
 * XREFs of ??_ECNotifySubclassWndProc@@MEAAPEAXI@Z @ 0x18064CAF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CNotifySubclassWndProc@@MEAA@XZ @ 0x1800496F0 (--1CNotifySubclassWndProc@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800B6260 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CNotifySubclassWndProc *__fastcall CNotifySubclassWndProc::`vector deleting destructor'(
        CNotifySubclassWndProc *this,
        char a2)
{
  CNotifySubclassWndProc::~CNotifySubclassWndProc(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
