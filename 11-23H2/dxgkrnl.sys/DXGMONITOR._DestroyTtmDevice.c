/*
 * XREFs of ?_DestroyTtmDevice@DXGMONITOR@@QEAAXXZ
 * Callers:
 *     ??1DXGMONITOR@@UEAA@XZ
 *     ?_HandleCreateSimulatedMonitor@MONITOR_MGR@@QEAAJIW4_DMM_VIDPN_MONITOR_TYPE@@PEAVDXGMONITOR@@PEAPEAV3@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?OnUsageUpdated@DXGMONITOR@@QEAAXAEAVIMonitorDeferredEventSource@DxgMonitor@@_N@Z
 * Callees:
 *     ?DestroyTtmDevice@DXGSESSIONMGR@@QEAAXPEAX@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 */

void __fastcall DXGMONITOR::_DestroyTtmDevice(char **this)
{
  struct DXGGLOBAL *Global; // rax

  if ( this[56] )
  {
    Global = DXGGLOBAL::GetGlobal();
    DXGSESSIONMGR::DestroyTtmDevice(*((CSERIALIZEDWORKQUEUE ****)Global + 118), this[56]);
    this[56] = 0LL;
  }
}
