/*
 * XREFs of ?OnDestroy@CIncludeInLibrary@@UEAAJXZ @ 0x180573240
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800387EC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIListViewPopup@@@@YAXPEAPEAUIListViewPopup@@@Z @ 0x180246B88 (--$SafeRelease@UIListViewPopup@@@@YAXPEAPEAUIListViewPopup@@@Z.c)
 */

__int64 __fastcall CIncludeInLibrary::OnDestroy(CIncludeInLibrary *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 9);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 64LL))(v2);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 9);
  SafeRelease<IListViewPopup>((__int64 *)this + 8);
  return 0LL;
}
