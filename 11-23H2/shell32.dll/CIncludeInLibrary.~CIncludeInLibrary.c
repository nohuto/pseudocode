/*
 * XREFs of ??1CIncludeInLibrary@@AEAA@XZ
 * Callers:
 *     ?Release@CIncludeInLibrary@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIListViewPopup@@@@YAXPEAPEAUIListViewPopup@@@Z
 *     ??$SafeRelease@UINameSpaceTreeControl@@@@YAXPEAPEAUINameSpaceTreeControl@@@Z
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CIncludeInLibrary::~CIncludeInLibrary(CIncludeInLibrary *this)
{
  int i; // edi
  __int64 v3; // rcx

  *(_QWORD *)this = &CIncludeInLibrary::`vftable'{for `IListViewPopupCallback'};
  *((_QWORD *)this + 1) = &CIncludeInLibrary::`vftable'{for `IUpdatableItemSetCallback'};
  *((_QWORD *)this + 2) = &CIncludeInLibrary::`vftable'{for `IModalWindow'};
  SafeRelease<IShellItem>((__int64 *)this + 7);
  SafeRelease<INameSpaceTreeControl>((__int64 *)this + 10);
  if ( *((_QWORD *)this + 12) )
  {
    for ( i = 0; i < *((_DWORD *)this + 22); ++i )
    {
      SafeRelease<IShellItem>((__int64 *)(*((_QWORD *)this + 12) + 8LL * i));
    }
    CoTaskMemFree(*((LPVOID *)this + 12));
    *((_QWORD *)this + 12) = 0LL;
  }
  v3 = *((_QWORD *)this + 8);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 152LL))(v3, 1LL);
    SafeRelease<IListViewPopup>((__int64 *)this + 8);
  }
}
