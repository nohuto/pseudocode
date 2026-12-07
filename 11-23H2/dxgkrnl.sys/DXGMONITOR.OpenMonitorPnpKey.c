/*
 * XREFs of ?OpenMonitorPnpKey@DXGMONITOR@@UEBAJ_NW4MonitorPnpKeyType@DxgMonitor@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OpenMonitorPnpKey@MonitorPnpState@DxgMonitor@@QEBAJ_NW4MonitorPnpKeyType@2@PEAPEAX@Z
 */

NTSTATUS __fastcall DXGMONITOR::OpenMonitorPnpKey(__int64 a1, char a2, int a3, HANDLE *a4)
{
  return DxgMonitor::MonitorPnpState::OpenMonitorPnpKey(*(_QWORD *)(a1 + 192), a2, a3, a4);
}
