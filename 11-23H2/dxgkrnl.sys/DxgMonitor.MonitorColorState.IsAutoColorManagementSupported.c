/*
 * XREFs of ?IsAutoColorManagementSupported@MonitorColorState@DxgMonitor@@QEBA_NXZ
 * Callers:
 *     ?TriggerMonitorTelemetry@DXGMONITOR@@UEBAXW4TELEMETRY_MONITOR_INVENTORY_TRIGGER@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     MonitorGetIsAutoColorManagementSupported
 *     MonitorIsMonitorAndDriverWCGCapable
 * Callees:
 *     ?EdidSupportsHDR@MonitorColorState@DxgMonitor@@QEBA_NXZ
 */

bool __fastcall DxgMonitor::MonitorColorState::IsAutoColorManagementSupported(DxgMonitor::MonitorColorState *this)
{
  char v1; // r9

  v1 = 0;
  if ( *((_BYTE *)this + 385) )
  {
    return DxgMonitor::MonitorColorState::EdidSupportsHDR(this) == 0;
  }
  return v1;
}
