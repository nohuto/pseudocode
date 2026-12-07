/*
 * XREFs of ?OnDestroy@CIncludeInLibrary@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIListViewPopup@@@@YAXPEAPEAUIListViewPopup@@@Z
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CIncludeInLibrary::OnDestroy(CIncludeInLibrary *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 9);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 64LL))(v2);
  }
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 9);
  SafeRelease<IListViewPopup>((__int64 *)this + 8);
  return 0LL;
}
