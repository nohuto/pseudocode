/*
 * XREFs of Feature_36371531__private_IsEnabledDeviceUsage
 * Callers:
 *     ?_OnMonitorFunctionDriverArrival@DXGMONITOR@@QEAAJPEAU_UNICODE_STRING@@AEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?OnFunctionDriverArrival@MonitorColorState@DxgMonitor@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?OnInitialized@MonitorColorState@DxgMonitor@@QEAAXXZ
 *     ?TriggerMonitorTelemetry@DXGMONITOR@@UEBAXW4TELEMETRY_MONITOR_INVENTORY_TRIGGER@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?WcgDriverCapsSet@MonitorColorState@DxgMonitor@@QEBA_NAEBU_DXGK_MONITORLINKINFO@@@Z
 * Callees:
 *     Feature_36371531__private_IsEnabledFallback
 */

__int64 Feature_36371531__private_IsEnabledDeviceUsage()
{
  if ( (Feature_36371531__private_featureState & 0x10) != 0 )
  {
    return Feature_36371531__private_featureState & 1;
  }
  else
  {
    return Feature_36371531__private_IsEnabledFallback((unsigned int)Feature_36371531__private_featureState, 3);
  }
}
