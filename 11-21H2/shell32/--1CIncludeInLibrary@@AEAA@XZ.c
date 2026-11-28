/*
 * XREFs of ??1CIncludeInLibrary@@AEAA@XZ @ 0x1805728AC
 * Callers:
 *     ?Release@CIncludeInLibrary@@UEAAKXZ @ 0x1805736F0 (-Release@CIncludeInLibrary@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800E4E04 (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIListViewPopup@@@@YAXPEAPEAUIListViewPopup@@@Z @ 0x180246B88 (--$SafeRelease@UIListViewPopup@@@@YAXPEAPEAUIListViewPopup@@@Z.c)
 *     ??$SafeRelease@UINameSpaceTreeControl@@@@YAXPEAPEAUINameSpaceTreeControl@@@Z @ 0x1802EF510 (--$SafeRelease@UINameSpaceTreeControl@@@@YAXPEAPEAUINameSpaceTreeControl@@@Z.c)
 */

void __fastcall CIncludeInLibrary::~CIncludeInLibrary(CIncludeInLibrary *this)
{
  void *v2; // rcx
  int v3; // edi
  __int64 v4; // rcx

  *(_QWORD *)this = &CIncludeInLibrary::`vftable'{for `IListViewPopupCallback'};
  *((_QWORD *)this + 1) = &CIncludeInLibrary::`vftable'{for `IUpdatableItemSetCallback'};
  *((_QWORD *)this + 2) = &CIncludeInLibrary::`vftable'{for `IModalWindow'};
  SafeRelease<IShellItem>((__int64 *)this + 7);
  SafeRelease<INameSpaceTreeControl>((__int64 *)this + 10);
  v2 = (void *)*((_QWORD *)this + 12);
  if ( v2 )
  {
    v3 = 0;
    if ( *((int *)this + 22) > 0 )
    {
      do
        SafeRelease<IShellItem>((__int64 *)(*((_QWORD *)this + 12) + 8LL * v3++));
      while ( v3 < *((_DWORD *)this + 22) );
      v2 = (void *)*((_QWORD *)this + 12);
    }
    CoTaskMemFree(v2);
    *((_QWORD *)this + 12) = 0LL;
  }
  v4 = *((_QWORD *)this + 8);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 152LL))(v4, 1LL);
    SafeRelease<IListViewPopup>((__int64 *)this + 8);
  }
}
