/*
 * XREFs of ?_DestroySimulatedMonitor@MONITOR_MGR@@QEAAJPEAVDXGMONITOR@@@Z
 * Callers:
 *     ??1MONITOR_MGR@@UEAA@XZ
 *     ?_DestroyAllSameTypeSimulatedMonitor@MONITOR_MGR@@QEAAJW4_DMM_VIDPN_MONITOR_TYPE@@EPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_HandleCreateMonitorStep2@MONITOR_MGR@@QEAAJIPEAVDXGMONITOR@@0PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_HandleCreateSimulatedMonitor@MONITOR_MGR@@QEAAJIW4_DMM_VIDPN_MONITOR_TYPE@@PEAVDXGMONITOR@@PEAPEAV3@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_HandleRemoveSimulatedMonitor@MONITOR_MGR@@QEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??_GDXGMONITOR@@UEAAPEAXI@Z
 *     ?_IsMonitorInMonitorList@MONITOR_MGR@@QEAAEPEAVDXGMONITOR@@@Z
 */

__int64 __fastcall MONITOR_MGR::_DestroySimulatedMonitor(MONITOR_MGR *this, _DWORD *P)
{
  if ( !P )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( P[78] == 1 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( *((_BYTE *)P + 368) )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( *((_QWORD *)P + 40) )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( MONITOR_MGR::_IsMonitorInMonitorList(this, (struct DXGMONITOR *)P) )
  {
    WdLogSingleEntry0(1LL);
  }
  DXGMONITOR::`scalar deleting destructor'((DXGMONITOR *)P, 1);
  return 0LL;
}
