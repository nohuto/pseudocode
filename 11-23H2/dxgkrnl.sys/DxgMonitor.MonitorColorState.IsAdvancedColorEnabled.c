/*
 * XREFs of ?IsAdvancedColorEnabled@MonitorColorState@DxgMonitor@@QEBA_NXZ
 * Callers:
 *     ?OnFunctionDriverArrival@MonitorColorState@DxgMonitor@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?TriggerMonitorTelemetry@DXGMONITOR@@UEBAXW4TELEMETRY_MONITOR_INVENTORY_TRIGGER@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     MonitorEnableDisableAdvancedColor
 *     MonitorIsAdvancedColorEnabled
 * Callees:
 *     DxgkIsConsoleSessionDispBrokerEnabled
 */

bool __fastcall DxgMonitor::MonitorColorState::IsAdvancedColorEnabled(DxgMonitor::MonitorColorState *this)
{
  bool v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  DxgkIsConsoleSessionDispBrokerEnabled(&v3);
  if ( v3 )
  {
    return 0;
  }
  else
  {
    return *((_BYTE *)this + 384);
  }
}
