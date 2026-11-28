/*
 * XREFs of ??1CShellFolderSet@@EEAA@XZ @ 0x1800BC558
 * Callers:
 *     ?Release@CShellFolderSet@@UEAAKXZ @ 0x1800BC770 (-Release@CShellFolderSet@@UEAAKXZ.c)
 *     ??_ECShellFolderSet@@EEAAPEAXI@Z @ 0x180389DE0 (--_ECShellFolderSet@@EEAAPEAXI@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 *     ??$SafeRelease@UIShellTaskScheduler@@@@YAXPEAPEAUIShellTaskScheduler@@@Z @ 0x1800BC7B8 (--$SafeRelease@UIShellTaskScheduler@@@@YAXPEAPEAUIShellTaskScheduler@@@Z.c)
 *     ??$SafeRelease@UIViewFilters@@@@YAXPEAPEAUIViewFilters@@@Z @ 0x1800BC7F0 (--$SafeRelease@UIViewFilters@@@@YAXPEAPEAUIViewFilters@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
    SHChangeNotifyDeregister(v2);
  v3 = (HWND)*((_QWORD *)this + 15);
  if ( v3 )
    DestroyWindow(v3);
  CoTaskMemFree(*((LPVOID *)this + 5));
  CoTaskMemFree(*((LPVOID *)this + 6));
  v4 = *((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  SafeRelease<IViewFilters>((char *)this + 72);
  v5 = (struct _DPA *)*((_QWORD *)this + 13);
  if ( v5 )
  {
    DPA_DestroyCallback(v5, DPA_ReleaseCB<IShellItem>, 0LL);
    *((_QWORD *)this + 13) = 0LL;
  }
  SafeRelease<IShellTaskScheduler>((char *)this + 88);
  v6 = (struct _DPA *)*((_QWORD *)this + 13);
  if ( v6 )
  {
    DPA_DestroyCallback(v6, CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::_StandardDestroyCB, 0LL);
    *((_QWORD *)this + 13) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 13) = 0LL;
  }
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 8);
}
