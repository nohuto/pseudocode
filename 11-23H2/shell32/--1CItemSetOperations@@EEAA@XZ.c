/*
 * XREFs of ??1CItemSetOperations@@EEAA@XZ @ 0x1803DE548
 * Callers:
 *     ??_ECItemSetOperations@@EEAAPEAXI@Z @ 0x1803DE610 (--_ECItemSetOperations@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIItemStore@@@@YAXPEAPEAUIItemStore@@@Z @ 0x18002A054 (--$SafeRelease@UIItemStore@@@@YAXPEAPEAUIItemStore@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIItemKeyArray@@@@YAXPEAPEAUIItemKeyArray@@@Z @ 0x18034F5F0 (--$SafeRelease@UIItemKeyArray@@@@YAXPEAPEAUIItemKeyArray@@@Z.c)
 *     ??$SafeRelease@UIViewStateInfo@@@@YAXPEAPEAUIViewStateInfo@@@Z @ 0x18034F628 (--$SafeRelease@UIViewStateInfo@@@@YAXPEAPEAUIViewStateInfo@@@Z.c)
 *     ??$SafeRelease@UIItemFilter@@@@YAXPEAPEAUIItemFilter@@@Z @ 0x1803DE4D8 (--$SafeRelease@UIItemFilter@@@@YAXPEAPEAUIItemFilter@@@Z.c)
 *     ??$SafeRelease@UIItemStoreOwner@@@@YAXPEAPEAUIItemStoreOwner@@@Z @ 0x1803DE510 (--$SafeRelease@UIItemStoreOwner@@@@YAXPEAPEAUIItemStoreOwner@@@Z.c)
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
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IItemStore>((__int64 *)this + 12);
  SafeRelease<IItemStoreOwner>((__int64 *)this + 13);
  SafeRelease<IItemKeyArray>((__int64 *)this + 14);
  SafeRelease<IItemKeyArray>((__int64 *)this + 15);
  SafeRelease<IItemFilter>((__int64 *)this + 9);
  SafeRelease<IViewStateInfo>((__int64 *)this + 11);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
