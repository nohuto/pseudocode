/*
 * XREFs of ?BlockDismiss@TabletModePositioner@@UEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsFullScreenViewVisible@TabletModePositioner@@AEAA_NXZ
 *     ?IsPPIEdition@@YA_NXZ
 *     ?IsTabletMode@TabletModePositioner@@AEAA_NXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall TabletModePositioner::BlockDismiss(TabletModePositioner *this, int *a2)
{
  TabletModePositioner *v2; // rdi
  __int64 v4; // r8
  int v5; // ebx

  v2 = (TabletModePositioner *)((char *)this - 120);
  if ( !TabletModePositioner::IsTabletMode((TabletModePositioner *)((char *)this - 120))
    || (v5 = 1,
        (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v4 + 128) + 80LL))(*(_QWORD *)(v4 + 128), 1LL))
    || TabletModePositioner::IsFullScreenViewVisible(v2)
    || IsPPIEdition() )
  {
    v5 = 0;
  }
  *a2 = v5;
  return 0LL;
}
