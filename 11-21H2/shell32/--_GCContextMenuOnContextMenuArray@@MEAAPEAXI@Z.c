/*
 * XREFs of ??_GCContextMenuOnContextMenuArray@@MEAAPEAXI@Z @ 0x1805981D4
 * Callers:
 *     ??_ECContextMenuOnContextMenuArray@@OBA@EAAPEAXI@Z @ 0x18014B950 (--_ECContextMenuOnContextMenuArray@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CContextMenuOnContextMenuArray@@MEAA@XZ @ 0x180597EA0 (--1CContextMenuOnContextMenuArray@@MEAA@XZ.c)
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
