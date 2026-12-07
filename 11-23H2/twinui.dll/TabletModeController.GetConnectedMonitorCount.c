/*
 * XREFs of ?GetConnectedMonitorCount@TabletModeController@@AEAAIXZ
 * Callers:
 *     ?DisplaySettingsChange@TabletModeController@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?MonitorAdded@TabletModeController@@UEAAJPEAUIImmersiveMonitor@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

__int64 __fastcall TabletModeController::GetConnectedMonitorCount(TabletModeController *this)
{
  __int64 v1; // rcx
  int v2; // eax
  DWORD v3; // ebx
  DWORD i; // edx
  _DWORD v6[4]; // [rsp+20h] [rbp-378h] BYREF
  _DISPLAY_DEVICEW DisplayDevice; // [rsp+30h] [rbp-368h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+398h] [rbp+0h]

  v6[0] = 0;
  v1 = *((_QWORD *)this + 25);
  if ( v1 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v1 + 32LL))(v1, v6);
    if ( v2 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        859LL,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v2);
    }
  }
  else
  {
    DisplayDevice.cb = 840;
    memset_0(DisplayDevice.DeviceName, 0, 0x344uLL);
    v3 = 0;
    for ( i = 0; EnumDisplayDevicesW(0LL, i, &DisplayDevice, 0); i = v3 )
    {
      if ( (DisplayDevice.StateFlags & 1) != 0 && (DisplayDevice.StateFlags & 8) == 0 )
      {
        ++v6[0];
      }
      ++v3;
    }
  }
  return v6[0];
}
