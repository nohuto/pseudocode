/*
 * XREFs of ??0CEnumFolderItemVerbs@@QEAA@PEAVCFolderItemVerbs@@@Z @ 0x18065BCA0
 * Callers:
 *     ?Clone@CEnumFolderItemVerbs@@UEAAJPEAPEAUIEnumVARIANT@@@Z @ 0x18065C1A0 (-Clone@CEnumFolderItemVerbs@@UEAAJPEAPEAUIEnumVARIANT@@@Z.c)
 *     ?_NewEnum@CFolderItemVerbs@@UEAAJPEAPEAUIUnknown@@@Z @ 0x18065D070 (-_NewEnum@CFolderItemVerbs@@UEAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??0IPropertyStore@@QEAA@XZ @ 0x18019E68C (--0IPropertyStore@@QEAA@XZ.c)
 */

CEnumFolderItemVerbs *__fastcall CEnumFolderItemVerbs::CEnumFolderItemVerbs(
        CEnumFolderItemVerbs *this,
        struct CFolderItemVerbs *a2)
{
  IPropertyStore::IPropertyStore((IPropertyStore *)this);
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 7) = 0;
  *(_QWORD *)this = &CEnumFolderItemVerbs::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 1) = &CEnumFolderItemVerbs::`vftable'{for `CObjectSafety'};
  *((_DWORD *)this + 6) = 1;
  *((_QWORD *)this + 4) = a2;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 20);
  return this;
}
