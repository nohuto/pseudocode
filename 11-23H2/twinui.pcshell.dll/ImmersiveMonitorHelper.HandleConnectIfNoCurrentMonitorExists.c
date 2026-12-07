/*
 * XREFs of ?HandleConnectIfNoCurrentMonitorExists@ImmersiveMonitorHelper@@QEAA_NPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callers:
 *     s_HandleConnectIfNoCurrentMonitorExists
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsCurrentMonitorConnected@ImmersiveMonitorHelper@@AEAA_NXZ
 *     ?MoveStartToMonitorWithoutHiding@ImmersiveMonitorHelper@@AEAAJPEAUIImmersiveMonitor@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall ImmersiveMonitorHelper::HandleConnectIfNoCurrentMonitorExists(
        ImmersiveMonitorHelper *a1,
        struct IUnknown *a2,
        char a3)
{
  char v6; // bl
  int v7; // eax
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+40h] [rbp+18h] BYREF

  if ( (a3 & 0x20) == 0 )
  {
    return 0;
  }
  v6 = 0;
  v7 = ((__int64 (__fastcall *)(struct IUnknown *, int *))a2->lpVtbl[2].QueryInterface)(a2, &v10);
  if ( v7 >= 0 )
  {
    if ( v10 && !ImmersiveMonitorHelper::IsCurrentMonitorConnected(a1) )
    {
      v8 = ImmersiveMonitorHelper::MoveStartToMonitorWithoutHiding(a1, a2);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          398LL,
          (__int64)"pcshell\\twinui\\xamllauncher\\lib\\immersivemonitorhelper.cpp",
          (const char *)(unsigned int)v8);
      }
      return 1;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      396LL,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\immersivemonitorhelper.cpp",
      (const char *)(unsigned int)v7);
  }
  return v6;
}
