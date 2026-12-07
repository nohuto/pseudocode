/*
 * XREFs of ?DisplaySettingsChange@FullScreenPositioner@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PositionView@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4PositionViewShowOperation@1@_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall FullScreenPositioner::DisplaySettingsChange(__int64 a1, __int64 a2)
{
  __int64 (__fastcall ***v4)(ApplicationViewHelpers *, GUID *, __int64 *); // rdx
  int v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 196) )
  {
    if ( (*(int (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 88) + 96LL))(*(_QWORD *)(a1 + 88), a2, &v5) >= 0 )
    {
      if ( v5 )
      {
        v4 = *(__int64 (__fastcall ****)(ApplicationViewHelpers *, GUID *, __int64 *))(a1 + 96);
        if ( v4 )
        {
          FullScreenPositioner::PositionView(a1 - 128, v4, 0LL, 1u);
        }
      }
    }
  }
  return 0LL;
}
