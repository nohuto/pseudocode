/*
 * XREFs of ??_ECContextMenuOnHMENU@@MEAAPEAXI@Z @ 0x180598250
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

HMENU *__fastcall CContextMenuOnHMENU::`vector deleting destructor'(HMENU *this, char a2)
{
  *this = (HMENU)&CContextMenuOnHMENU::`vftable';
  DestroyMenu(this[2]);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
