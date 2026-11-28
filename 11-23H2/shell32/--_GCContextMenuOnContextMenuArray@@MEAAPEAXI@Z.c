/*
 * XREFs of ??_GCContextMenuOnContextMenuArray@@MEAAPEAXI@Z @ 0x1806444B8
 * Callers:
 *     ??_ECContextMenuOnContextMenuArray@@OBA@EAAPEAXI@Z @ 0x180181440 (--_ECContextMenuOnContextMenuArray@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800878E0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CContextMenuOnContextMenuArray@@MEAA@XZ @ 0x18064417C (--1CContextMenuOnContextMenuArray@@MEAA@XZ.c)
 */

CContextMenuOnContextMenuArray *__fastcall CContextMenuOnContextMenuArray::`scalar deleting destructor'(
        CContextMenuOnContextMenuArray *this,
        char a2)
{
  CContextMenuOnContextMenuArray::~CContextMenuOnContextMenuArray(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
