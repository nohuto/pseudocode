/*
 * XREFs of ?IsEmergencyMonitorConnected@@YAJPEAXIPEAE@Z
 * Callers:
 *     DxgkUpdateGdiInfo
 * Callees:
 *     ?DmmEnumClientVidPnPathTargetsFromSource@@YAJQEAXI_KQEAI@Z
 *     ?IsTargetEmergencySimulatedMonitor@@YAJPEAXIPEAE@Z
 *     MonitorGetNumConnectedMonitor
 *     MonitorIsUsingSimulatedMonitor
 */

__int64 __fastcall IsEmergencyMonitorConnected(DXGADAPTER *a1, unsigned int a2, bool *a3)
{
  int v3; // ebx
  char v8; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+50h] [rbp+18h] BYREF
  unsigned int v10; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0;
  v9 = 0;
  v10 = 0;
  v8 = 0;
  *a3 = 0;
  MonitorIsUsingSimulatedMonitor(a1, &v8);
  MonitorGetNumConnectedMonitor((__int64)a1, &v9);
  if ( v8 )
  {
    if ( v9 == 1 )
    {
      v3 = DmmEnumClientVidPnPathTargetsFromSource(a1, a2, 0LL, &v10);
      if ( v3 >= 0 )
      {
        return (unsigned int)IsTargetEmergencySimulatedMonitor((__int64)a1, v10, a3);
      }
    }
  }
  return (unsigned int)v3;
}
