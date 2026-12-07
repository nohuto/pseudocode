/*
 * XREFs of MonitorGetMonitorType
 * Callers:
 *     ?DisplayConfigCountMonitorsCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 *     ?IsMonitorConnected@DMMVIDEOPRESENTTARGET@@QEBAEPEAW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 *     ?IsTargetEmergencySimulatedMonitor@@YAJPEAXIPEAE@Z
 *     DxgkHandleForceProjectionMonitor
 *     DxgkQueryMonitorTypeLockHeld
 * Callees:
 *     ?_GetMonitorFromHandle@MONITOR_MGR@@SAJPEAUHDXGMONITOR__@@PEAPEAVDXGMONITOR@@@Z
 */

__int64 __fastcall MonitorGetMonitorType(struct HDXGMONITOR__ *a1, _DWORD *a2)
{
  __int64 result; // rax
  struct DXGMONITOR *v5; // rbx
  struct DXGMONITOR *v6; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)(WdLogNewEntry5_WdTrace(a1) + 24) = a1;
  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  v6 = 0LL;
  result = MONITOR_MGR::_GetMonitorFromHandle(a1, &v6);
  if ( (int)result >= 0 )
  {
    v5 = v6;
    if ( !v6 )
    {
      WdLogSingleEntry0(1LL);
    }
    *a2 = *((_DWORD *)v5 + 78);
    return 0LL;
  }
  return result;
}
