/*
 * XREFs of ??_EMONITOR_MGR@@UEAAPEAXI@Z
 * Callers:
 *     ?Destroy@ADAPTER_DISPLAY@@QEAAXXZ
 *     MonitorCreateMonitorManager
 * Callees:
 *     ??1MONITOR_MGR@@UEAA@XZ
 */

MONITOR_MGR *__fastcall MONITOR_MGR::`vector deleting destructor'(MONITOR_MGR *P, char a2)
{
  MONITOR_MGR::~MONITOR_MGR(P);
  if ( (a2 & 1) != 0 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
