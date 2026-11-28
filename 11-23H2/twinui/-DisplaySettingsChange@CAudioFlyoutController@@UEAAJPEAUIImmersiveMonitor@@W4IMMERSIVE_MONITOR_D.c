/*
 * XREFs of ?DisplaySettingsChange@CAudioFlyoutController@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180116D30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_OnScaleChange@CAudioFlyoutController@@AEAAXXZ @ 0x180116EB6 (-_OnScaleChange@CAudioFlyoutController@@AEAAXXZ.c)
 */

__int64 __fastcall CAudioFlyoutController::DisplaySettingsChange(__int64 a1, __int64 a2, char a3)
{
  int v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 64)
    && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 56LL))(a2, &v6) >= 0
    && v6
    && (a3 & 0x2B) != 0 )
  {
    CAudioFlyoutController::_OnScaleChange((CAudioFlyoutController *)(a1 - 88));
  }
  return 0LL;
}
