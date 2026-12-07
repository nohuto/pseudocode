/*
 * XREFs of ??_GMonitorDataStore@DxgMonitor@@UEAAPEAXI@Z
 * Callers:
 *     ??1DXGMONITOR@@UEAA@XZ
 *     ?_InitializeMonitorNoDriver@DXGMONITOR@@QEAAJ$$QEAV?$unique_ptr@VIMonitorDriverInterface@DxgMonitor@@U?$default_delete@VIMonitorDriverInterface@DxgMonitor@@@wistd@@@wistd@@IPEAU_DEVICE_OBJECT@@EEW4_DMM_VIDPN_MONITOR_TYPE@@PEAUDXGKMON_USB4_HOSTROUTER_INFO@@@Z
 * Callees:
 *     ??1MonitorDataStore@DxgMonitor@@UEAA@XZ
 */

DxgMonitor::MonitorDataStore *__fastcall DxgMonitor::MonitorDataStore::`scalar deleting destructor'(
        DxgMonitor::MonitorDataStore *P,
        char a2)
{
  DxgMonitor::MonitorDataStore::~MonitorDataStore(P);
  if ( (a2 & 1) != 0 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
