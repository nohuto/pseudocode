/*
 * XREFs of ?EdidSupportsHDR@MonitorColorState@DxgMonitor@@QEBA_NXZ
 * Callers:
 *     ?_UpdateHDRParamsIfRequired@MonitorColorState@DxgMonitor@@AEAAXXZ
 *     ?GetMonitorAndLinkHdrCapable@MonitorColorState@DxgMonitor@@QEBAXAEBU_DXGK_MONITORLINKINFO@@AEATMONITOR_AND_LINK_HDR_CAPS@@@Z
 *     ?IsAutoColorManagementSupported@MonitorColorState@DxgMonitor@@QEBA_NXZ
 *     ?OnFunctionDriverArrival@MonitorColorState@DxgMonitor@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?SetAutoColorManagementSupported@MonitorColorState@DxgMonitor@@QEAAJ_N@Z
 *     ?TriggerMonitorTelemetry@DXGMONITOR@@UEBAXW4TELEMETRY_MONITOR_INVENTORY_TRIGGER@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     MonitorSetDriverColorimetryOverride
 *     MonitorSetSDRWhiteLevel
 *     MonitorSetSDRWhiteLevelOverride
 * Callees:
 *     <none>
 */

char __fastcall DxgMonitor::MonitorColorState::EdidSupportsHDR(DxgMonitor::MonitorColorState *this)
{
  char v1; // dl

  v1 = 0;
  if ( *((_BYTE *)this + 268)
    && (*((_BYTE *)this + 235) || *((_BYTE *)this + 234))
    && ((*((_DWORD *)this + 52) & 0x3C) != 0
     || (*((_DWORD *)this + 53) & 0x3C) != 0
     || (*((_DWORD *)this + 54) & 0x3C) != 0
     || (*((_DWORD *)this + 55) & 0x3C) != 0) )
  {
    return 1;
  }
  return v1;
}
