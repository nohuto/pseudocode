/*
 * XREFs of ??_GCFolderItemsMultiLevel@@MEAAPEAXI@Z @ 0x1805B0C60
 * Callers:
 *     ??_ECFolderItemsMultiLevel@@OBA@EAAPEAXI@Z @ 0x18014C110 (--_ECFolderItemsMultiLevel@@OBA@EAAPEAXI@Z.c)
 *     ??_ECFolderItemsMultiLevel@@OCI@EAAPEAXI@Z @ 0x18014C130 (--_ECFolderItemsMultiLevel@@OCI@EAAPEAXI@Z.c)
 *     ?Release@CFolderItemsMultiLevel@@UEAAKXZ @ 0x1805B1470 (-Release@CFolderItemsMultiLevel@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CFolderItemsMultiLevel@@MEAA@XZ @ 0x1805B0BA8 (--1CFolderItemsMultiLevel@@MEAA@XZ.c)
 */

CFolderItemsMultiLevel *__fastcall CFolderItemsMultiLevel::`scalar deleting destructor'(
        CFolderItemsMultiLevel *this,
        char a2)
{
  CFolderItemsMultiLevel::~CFolderItemsMultiLevel(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
