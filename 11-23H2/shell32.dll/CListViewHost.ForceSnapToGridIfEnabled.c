/*
 * XREFs of ?ForceSnapToGridIfEnabled@CListViewHost@@AEAAXXZ
 * Callers:
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z
 * Callees:
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CListViewHost::ForceSnapToGridIfEnabled(CListViewHost *this)
{
  __int64 v1; // rcx

  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) && (*(_BYTE *)(v1 + 1016) & 4) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(v1 + 896) + 648LL))(
      *(_QWORD *)(v1 + 896),
      0x80000LL,
      0x80000LL,
      0LL);
  }
}
