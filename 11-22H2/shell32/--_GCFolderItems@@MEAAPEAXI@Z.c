/*
 * XREFs of ??_GCFolderItems@@MEAAPEAXI@Z @ 0x180663080
 * Callers:
 *     ??_ECFolderItems@@OBA@EAAPEAXI@Z @ 0x180181A90 (--_ECFolderItems@@OBA@EAAPEAXI@Z.c)
 *     ??_ECFolderItems@@OCA@EAAPEAXI@Z @ 0x180181AB0 (--_ECFolderItems@@OCA@EAAPEAXI@Z.c)
 *     ?Release@CFolderItems@@UEAAKXZ @ 0x1806635A0 (-Release@CFolderItems@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CFolderItems@@MEAA@XZ @ 0x180662FF0 (--1CFolderItems@@MEAA@XZ.c)
 */

CFolderItems *__fastcall CFolderItems::`scalar deleting destructor'(CFolderItems *this, char a2)
{
  CFolderItems::~CFolderItems(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
