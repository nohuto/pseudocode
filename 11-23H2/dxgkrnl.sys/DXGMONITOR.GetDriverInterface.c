/*
 * XREFs of ?GetDriverInterface@DXGMONITOR@@UEBAAEAVIMonitorDriverInterface@DxgMonitor@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DxgMonitor::IMonitorDriverInterface *__fastcall DXGMONITOR::GetDriverInterface(DXGMONITOR *this)
{
  return (struct DxgMonitor::IMonitorDriverInterface *)*((_QWORD *)this + 24);
}
