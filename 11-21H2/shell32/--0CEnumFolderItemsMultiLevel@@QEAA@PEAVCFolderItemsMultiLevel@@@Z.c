/*
 * XREFs of ??0CEnumFolderItemsMultiLevel@@QEAA@PEAVCFolderItemsMultiLevel@@@Z @ 0x1805B0B60
 * Callers:
 *     ?Clone@CEnumFolderItemsMultiLevel@@UEAAJPEAPEAUIEnumVARIANT@@@Z @ 0x1805B0CA0 (-Clone@CEnumFolderItemsMultiLevel@@UEAAJPEAPEAUIEnumVARIANT@@@Z.c)
 *     ?_NewEnum@CFolderItemsMultiLevel@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1805B1710 (-_NewEnum@CFolderItemsMultiLevel@@UEAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??0IPropertyStore@@QEAA@XZ @ 0x1801ED59C (--0IPropertyStore@@QEAA@XZ.c)
 */

CEnumFolderItemsMultiLevel *__fastcall CEnumFolderItemsMultiLevel::CEnumFolderItemsMultiLevel(
        CEnumFolderItemsMultiLevel *this,
        struct CFolderItemsMultiLevel *a2)
{
  IPropertyStore::IPropertyStore((IPropertyStore *)this);
  *((_DWORD *)this + 6) = 0;
  *(_QWORD *)this = &CEnumFolderItemsMultiLevel::`vftable';
  *((_DWORD *)this + 2) = 1;
  *((_QWORD *)this + 2) = a2;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 20);
  return this;
}
