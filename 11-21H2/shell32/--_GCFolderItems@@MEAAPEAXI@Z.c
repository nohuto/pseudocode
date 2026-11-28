/*
 * XREFs of ??_GCFolderItems@@MEAAPEAXI@Z @ 0x1805B51E8
 * Callers:
 *     ??_ECFolderItems@@OBA@EAAPEAXI@Z @ 0x18014C4F0 (--_ECFolderItems@@OBA@EAAPEAXI@Z.c)
 *     ??_ECFolderItems@@OCA@EAAPEAXI@Z @ 0x18014C510 (--_ECFolderItems@@OCA@EAAPEAXI@Z.c)
 *     ?Release@CFolderItems@@UEAAKXZ @ 0x1805B5700 (-Release@CFolderItems@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CFolderItems@@MEAA@XZ @ 0x1805B5158 (--1CFolderItems@@MEAA@XZ.c)
 */

CFolderItems *__fastcall CFolderItems::`scalar deleting destructor'(CFolderItems *this, char a2)
{
  CFolderItems::~CFolderItems(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
