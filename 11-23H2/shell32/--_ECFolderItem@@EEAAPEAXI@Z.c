/*
 * XREFs of ??_ECFolderItem@@EEAAPEAXI@Z @ 0x1801DE042
 * Callers:
 *     ??_ECFolderItem@@GCI@EAAPEAXI@Z @ 0x180181960 (--_ECFolderItem@@GCI@EAAPEAXI@Z.c)
 *     ?Release@CFolderItem@@UEAAKXZ @ 0x1801DE290 (-Release@CFolderItem@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CFolderItem@@EEAA@XZ @ 0x1801DDFC2 (--1CFolderItem@@EEAA@XZ.c)
 */

CFolderItem *__fastcall CFolderItem::`vector deleting destructor'(CFolderItem *this, char a2)
{
  CFolderItem::~CFolderItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
