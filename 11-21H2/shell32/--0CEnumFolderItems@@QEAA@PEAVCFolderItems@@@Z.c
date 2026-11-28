/*
 * XREFs of ??0CEnumFolderItems@@QEAA@PEAVCFolderItems@@@Z @ 0x1805B5080
 * Callers:
 *     ?Clone@CEnumFolderItems@@UEAAJPEAPEAUIEnumVARIANT@@@Z @ 0x1805B52C0 (-Clone@CEnumFolderItems@@UEAAJPEAPEAUIEnumVARIANT@@@Z.c)
 *     ?_NewEnum@CFolderItems@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1805B5A90 (-_NewEnum@CFolderItems@@UEAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??0IPropertyStore@@QEAA@XZ @ 0x1801ED59C (--0IPropertyStore@@QEAA@XZ.c)
 */

CEnumFolderItems *__fastcall CEnumFolderItems::CEnumFolderItems(CEnumFolderItems *this, struct CFolderItems *a2)
{
  IPropertyStore::IPropertyStore((IPropertyStore *)this);
  *((_DWORD *)this + 6) = 0;
  *(_QWORD *)this = &CEnumFolderItems::`vftable';
  *((_DWORD *)this + 2) = 1;
  *((_QWORD *)this + 2) = a2;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 18);
  return this;
}
