/*
 * XREFs of ??1CShellFolderSet@@EEAA@XZ
 * Callers:
 *     ??_ECShellFolderSet@@EEAAPEAXI@Z
 *     ?Release@CShellFolderSet@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIShellTaskScheduler@@@@YAXPEAPEAUIShellTaskScheduler@@@Z
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     ??$SafeRelease@UIViewFilters@@@@YAXPEAPEAUIViewFilters@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_Destroy
 *     DPA_DestroyCallback
 */

// Hidden C++ exception states: #wind=1
void __fastcall CShellFolderSet::~CShellFolderSet(CShellFolderSet *this)
{
  ULONG v2; // ecx
  HWND v3; // rcx
  __int64 v4; // rcx
  struct _DPA *v5; // rcx
  struct _DPA *v6; // rcx

  *(_QWORD *)this = &CShellFolderSet::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CShellFolderSet::`vftable'{for `IUpdatableItemSet'};
  *((_QWORD *)this + 3) = &CShellFolderSet::`vftable'{for `IPersistIDList'};
  v2 = *((_DWORD *)this + 32);
  if ( v2 )
  {
    SHChangeNotifyDeregister(v2);
  }
  v3 = (HWND)*((_QWORD *)this + 15);
  if ( v3 )
  {
    DestroyWindow(v3);
  }
  CoTaskMemFree(*((LPVOID *)this + 5));
  CoTaskMemFree(*((LPVOID *)this + 6));
  v4 = *((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0LL;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  SafeRelease<IViewFilters>((__int64 *)this + 9);
  v5 = (struct _DPA *)*((_QWORD *)this + 13);
  if ( v5 )
  {
    DPA_DestroyCallback(v5, DPA_ReleaseCB<IShellItem>, 0LL);
    *((_QWORD *)this + 13) = 0LL;
  }
  SafeRelease<IShellTaskScheduler>((__int64 *)this + 11);
  v6 = (struct _DPA *)*((_QWORD *)this + 13);
  if ( v6 )
  {
    DPA_DestroyCallback(v6, CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::_StandardDestroyCB, 0LL);
    *((_QWORD *)this + 13) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 13) = 0LL;
  }
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
