/*
 * XREFs of ?ForceSnapToGridIfEnabled@CListViewHost@@AEAAXXZ @ 0x1800A7B94
 * Callers:
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1800A77E0 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 * Callees:
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800A8204 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::ForceSnapToGridIfEnabled(CListViewHost *this)
{
  __int64 v1; // rcx

  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) && (*(_BYTE *)(v1 + 1016) & 4) != 0 )
    (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(v1 + 896) + 648LL))(
      *(_QWORD *)(v1 + 896),
      0x80000LL,
      0x80000LL,
      0LL);
}
