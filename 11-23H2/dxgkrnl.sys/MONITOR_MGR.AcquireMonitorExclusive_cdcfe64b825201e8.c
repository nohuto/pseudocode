/*
 * XREFs of ?AcquireMonitorExclusive@MONITOR_MGR@@SA?AV?$RESOURCE_LOCK_ACCESSOR@VDXGMONITOR@@@@PEAXI_N@Z
 * Callers:
 *     ?_HandlePowerOnInternal@USB4_POWERON_WORK_QUEUE@@QEAAXPEAUUSB4_POWERON_WORK_CONTEXT@@@Z
 *     ?RebuildMonitorModeListCacheHelper@@YAJPEAVDXGADAPTER@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     MonitorDisableMonitorVirtualModeSupport
 *     MonitorEnableBoostRefreshRateEnabledByDefault
 *     MonitorSetDriverColorimetryOverride
 *     MonitorSetLastWireformat
 *     MonitorSetLastWireformatAndColorspace
 *     MonitorSetPhysicalSizeOverride
 *     MonitorSetScaleFactorOverride
 *     MonitorSetSDRWhiteLevelOverride
 *     MonitorSetUsageClass
 * Callees:
 *     ??0?$RESOURCE_LOCK@VDXGMONITOR@@@@QEAA@PEAVDXGMONITOR@@_N@Z
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEPEAPEAVDXGMONITOR@@@Z
 */

_QWORD *__fastcall MONITOR_MGR::AcquireMonitorExclusive(_QWORD *a1, __int64 a2, unsigned int a3, char a4)
{
  MONITOR_MGR *v8; // rcx
  struct DXGMONITOR *v10; // [rsp+38h] [rbp+10h] BYREF

  if ( !*(_QWORD *)(a2 + 2920) )
  {
    WdLogSingleEntry0(1LL);
  }
  v8 = *(MONITOR_MGR **)(*(_QWORD *)(a2 + 2920) + 112LL);
  if ( !v8 )
  {
    WdLogSingleEntry1(2LL, a2);
    goto LABEL_7;
  }
  v10 = 0LL;
  if ( (int)MONITOR_MGR::_GetMonitorInstance(v8, a3, a4, &v10) < 0 )
  {
LABEL_7:
    *a1 = 0LL;
    return a1;
  }
  RESOURCE_LOCK<DXGMONITOR>::RESOURCE_LOCK<DXGMONITOR>(a1, (__int64)v10, 1);
  return a1;
}
