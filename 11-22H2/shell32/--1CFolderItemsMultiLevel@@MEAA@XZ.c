/*
 * XREFs of ??1CFolderItemsMultiLevel@@MEAA@XZ @ 0x18065E4E8
 * Callers:
 *     ??_GCFolderItemsMultiLevel@@MEAAPEAXI@Z @ 0x18065E5A0 (--_GCFolderItemsMultiLevel@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UITypeInfo@@@@YAXPEAPEAUITypeInfo@@@Z @ 0x18004E414 (--$SafeRelease@UITypeInfo@@@@YAXPEAPEAUITypeInfo@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
 *     ??$SafeRelease@UIEnumIDList@@@@YAXPEAPEAUIEnumIDList@@@Z @ 0x18041B4FC (--$SafeRelease@UIEnumIDList@@@@YAXPEAPEAUIEnumIDList@@@Z.c)
 *     ?Release@CFolder@@UEAAKXZ @ 0x1806621B0 (-Release@CFolder@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFolderItemsMultiLevel::~CFolderItemsMultiLevel(CFolderItemsMultiLevel *this)
{
  struct _DPA *v2; // rcx
  CFolder *v3; // rcx

  *(_QWORD *)this = &CFolderItemsMultiLevel::`vftable'{for `FolderItems3'};
  *((_QWORD *)this + 1) = &CFolderItemsMultiLevel::`vftable'{for `IPersistFolder'};
  *((_QWORD *)this + 2) = &CFolderItemsMultiLevel::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 4) = &CFolderItemsMultiLevel::`vftable'{for `IInsertItem'};
  *((_QWORD *)this + 5) = &CFolderItemsMultiLevel::`vftable'{for `CImpIDispatch'};
  v2 = (struct _DPA *)*((_QWORD *)this + 12);
  if ( v2 )
  {
    DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ILFreeCB<void>, 0LL);
    *((_QWORD *)this + 12) = 0LL;
  }
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 30) = 0;
  SafeRelease<IEnumIDList>((__int64 *)this + 14);
  v3 = (CFolder *)*((_QWORD *)this + 11);
  if ( v3 )
  {
    CFolder::Release(v3);
    *((_QWORD *)this + 11) = 0LL;
  }
  *((_QWORD *)this + 5) = &CImpIDispatch::`vftable';
  SafeRelease<ITypeInfo>((__int64 *)this + 9);
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 3);
}
