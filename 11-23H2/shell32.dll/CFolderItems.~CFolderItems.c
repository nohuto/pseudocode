/*
 * XREFs of ??1CFolderItems@@MEAA@XZ
 * Callers:
 *     ??_GCFolderItems@@MEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UITypeInfo@@@@YAXPEAPEAUITypeInfo@@@Z
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     ?_ResetIDListArray@CFolderItems@@IEAAXXZ
 *     ?Release@CFolder@@UEAAKXZ
 *     Str_SetPtrW
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFolderItems::~CFolderItems(CFolderItems *this)
{
  CFolder *v2; // rcx

  *(_QWORD *)this = &CFolderItems::`vftable'{for `FolderItems3'};
  *((_QWORD *)this + 1) = &CFolderItems::`vftable'{for `IPersistFolder'};
  *((_QWORD *)this + 2) = &CFolderItems::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 4) = &CFolderItems::`vftable'{for `CImpIDispatch'};
  CFolderItems::_ResetIDListArray(this);
  Str_SetPtrW((LPWSTR *)this + 15, 0LL);
  v2 = (CFolder *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    CFolder::Release(v2);
    *((_QWORD *)this + 10) = 0LL;
  }
  *((_QWORD *)this + 4) = &CImpIDispatch::`vftable';
  SafeRelease<ITypeInfo>((__int64 *)this + 8);
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 3);
}
