/*
 * XREFs of ?HandleRotationOrResolutionChange@ImmersiveMonitorHelper@@QEAA_NPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callers:
 *     s_HandleRotationOrResolutionChange
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall ImmersiveMonitorHelper::HandleRotationOrResolutionChange(__int64 a1, struct IUnknown *a2, char a3)
{
  char v6; // bl
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+40h] [rbp+18h] BYREF

  if ( (a3 & 5) == 0 )
  {
    return 0;
  }
  v6 = 0;
  v7 = ((__int64 (__fastcall *)(struct IUnknown *, int *))a2->lpVtbl[2].QueryInterface)(a2, &v9);
  if ( v7 >= 0 )
  {
    if ( v9 )
    {
      if ( (unsigned int)SHIsSameObject(*(struct IUnknown **)(a1 + 64), a2) )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 160LL))(*(_QWORD *)(a1 + 80));
        return 1;
      }
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      439LL,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\immersivemonitorhelper.cpp",
      (const char *)(unsigned int)v7);
  }
  return v6;
}
