/*
 * XREFs of ??_ECNotifySubclassWndProc@@MEAAPEAXI@Z @ 0x1805A0CE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CNotifySubclassWndProc@@MEAA@XZ @ 0x1800310F4 (--1CNotifySubclassWndProc@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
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
