/*
 * XREFs of ??_GCFolderItems@@MEAAPEAXI@Z @ 0x180662640
 * Callers:
 *     ??_ECFolderItems@@OBA@EAAPEAXI@Z @ 0x180181FE0 (--_ECFolderItems@@OBA@EAAPEAXI@Z.c)
 *     ??_ECFolderItems@@OCA@EAAPEAXI@Z @ 0x180182000 (--_ECFolderItems@@OCA@EAAPEAXI@Z.c)
 *     ?Release@CFolderItems@@UEAAKXZ @ 0x180662B60 (-Release@CFolderItems@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CFolderItems@@MEAA@XZ @ 0x1806625B0 (--1CFolderItems@@MEAA@XZ.c)
 */

CFolderItems *__fastcall CFolderItems::`scalar deleting destructor'(CFolderItems *this, char a2)
{
  CFolderItems::~CFolderItems(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
