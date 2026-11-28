/*
 * XREFs of ??1CFolderItems@@MEAA@XZ @ 0x180662FF0
 * Callers:
 *     ??_GCFolderItems@@MEAAPEAXI@Z @ 0x180663080 (--_GCFolderItems@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UITypeInfo@@@@YAXPEAPEAUITypeInfo@@@Z @ 0x18004E414 (--$SafeRelease@UITypeInfo@@@@YAXPEAPEAUITypeInfo@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     Str_SetPtrW @ 0x1800C99D0 (Str_SetPtrW.c)
 *     ?Release@CFolder@@UEAAKXZ @ 0x1806621B0 (-Release@CFolder@@UEAAKXZ.c)
 *     ?_ResetIDListArray@CFolderItems@@IEAAXXZ @ 0x1806639E4 (-_ResetIDListArray@CFolderItems@@IEAAXXZ.c)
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
