/*
 * XREFs of ?MonitorRectChanged@CDesktopVisibilityChangeSource@CImmersiveMode@@QEAAXXZ
 * Callers:
 *     ??0CDesktopVisibilityChangeSource@CImmersiveMode@@QEAA@PEAUIImmersiveMonitor@@K_N0W4IMM_SYSTEM_MODE@@@Z
 *     ?DisplaySettingsChange@CImmersiveMode@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CImmersiveMode::CDesktopVisibilityChangeSource::MonitorRectChanged(HWND *this)
{
  int X[4]; // [rsp+40h] [rbp-28h] BYREF

  if ( (*(int (__fastcall **)(HWND, int *))(*(_QWORD *)*this + 72LL))(*this, X) >= 0 )
  {
    SetWindowPos(this[2], 0LL, X[0], X[1], 0, 0, 0x14u);
  }
}
