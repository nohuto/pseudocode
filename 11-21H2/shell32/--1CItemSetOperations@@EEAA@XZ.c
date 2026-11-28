/*
 * XREFs of ??1CItemSetOperations@@EEAA@XZ @ 0x1803578FC
 * Callers:
 *     ??_ECItemSetOperations@@EEAAPEAXI@Z @ 0x1803579D0 (--_ECItemSetOperations@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIItemStore@@@@YAXPEAPEAUIItemStore@@@Z @ 0x1800BC520 (--$SafeRelease@UIItemStore@@@@YAXPEAPEAUIItemStore@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIItemKeyArray@@@@YAXPEAPEAUIItemKeyArray@@@Z @ 0x1802FC180 (--$SafeRelease@UIItemKeyArray@@@@YAXPEAPEAUIItemKeyArray@@@Z.c)
 *     ??$SafeRelease@UIViewStateInfo@@@@YAXPEAPEAUIViewStateInfo@@@Z @ 0x1802FC1B8 (--$SafeRelease@UIViewStateInfo@@@@YAXPEAPEAUIViewStateInfo@@@Z.c)
 *     ??$SafeRelease@UIItemFilter@@@@YAXPEAPEAUIItemFilter@@@Z @ 0x18035788C (--$SafeRelease@UIItemFilter@@@@YAXPEAPEAUIItemFilter@@@Z.c)
 *     ??$SafeRelease@UIItemStoreOwner@@@@YAXPEAPEAUIItemStoreOwner@@@Z @ 0x1803578C4 (--$SafeRelease@UIItemStoreOwner@@@@YAXPEAPEAUIItemStoreOwner@@@Z.c)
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
