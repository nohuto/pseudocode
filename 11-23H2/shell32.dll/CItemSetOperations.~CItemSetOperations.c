/*
 * XREFs of ??1CItemSetOperations@@EEAA@XZ
 * Callers:
 *     ??_ECItemSetOperations@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIItemFilter@@@@YAXPEAPEAUIItemFilter@@@Z
 *     ??$SafeRelease@UIItemKeyArray@@@@YAXPEAPEAUIItemKeyArray@@@Z
 *     ??$SafeRelease@UIItemStore@@@@YAXPEAPEAUIItemStore@@@Z
 *     ??$SafeRelease@UIItemStoreOwner@@@@YAXPEAPEAUIItemStoreOwner@@@Z
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     ??$SafeRelease@UIViewStateInfo@@@@YAXPEAPEAUIViewStateInfo@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall CItemSetOperations::~CItemSetOperations(CItemSetOperations *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CItemSetOperations::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CItemSetOperations::`vftable'{for `IItemSetOperations'};
  *((_QWORD *)this + 3) = &CItemSetOperations::`vftable'{for `IPersistIDList'};
  *((_QWORD *)this + 4) = &CItemSetOperations::`vftable'{for `IObjectWithGITCookie'};
  CoTaskMemFree(*((LPVOID *)this + 16));
  v2 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  SafeRelease<IItemStore>((__int64 *)this + 12);
  SafeRelease<IItemStoreOwner>((__int64 *)this + 13);
  SafeRelease<IItemKeyArray>((__int64 *)this + 14);
  SafeRelease<IItemKeyArray>((__int64 *)this + 15);
  SafeRelease<IItemFilter>((__int64 *)this + 9);
  SafeRelease<IViewStateInfo>((__int64 *)this + 11);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
