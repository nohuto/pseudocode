/*
 * XREFs of ?IsUsingDefaultMonitorProfile@DXGMONITOR@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall DXGMONITOR::IsUsingDefaultMonitorProfile(DXGMONITOR *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 29) + 116LL);
}
