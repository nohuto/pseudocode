/*
 * XREFs of ?IsAddressValid@MonitorDisplayPortState@DxgMonitor@@QEBA_NXZ
 * Callers:
 *     ?_SerializeMonitor@DXGMONITOR@@QEBAJPEA_KPEAU_DMM_MONITOR_SERIALIZATION@@@Z
 *     ?TriggerMonitorTelemetry@DXGMONITOR@@UEBAXW4TELEMETRY_MONITOR_INVENTORY_TRIGGER@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall DxgMonitor::MonitorDisplayPortState::IsAddressValid(DxgMonitor::MonitorDisplayPortState *this)
{
  return *((_BYTE *)this + 8);
}
