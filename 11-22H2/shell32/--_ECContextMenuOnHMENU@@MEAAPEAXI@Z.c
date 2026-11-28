/*
 * XREFs of ??_ECContextMenuOnHMENU@@MEAAPEAXI@Z @ 0x180644F70
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800B6260 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

HMENU *__fastcall CContextMenuOnHMENU::`vector deleting destructor'(HMENU *this, char a2)
{
  *this = (HMENU)&CContextMenuOnHMENU::`vftable';
  DestroyMenu(this[2]);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
