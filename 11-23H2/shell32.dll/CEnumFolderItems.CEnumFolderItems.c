/*
 * XREFs of ??0CEnumFolderItems@@QEAA@PEAVCFolderItems@@@Z
 * Callers:
 *     ?_NewEnum@CFolderItems@@UEAAJPEAPEAUIUnknown@@@Z
 *     ?Clone@CEnumFolderItems@@UEAAJPEAPEAUIEnumVARIANT@@@Z
 * Callees:
 *     ??0IPropertyStore@@QEAA@XZ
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
