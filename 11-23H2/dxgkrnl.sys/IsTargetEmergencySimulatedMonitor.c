/*
 * XREFs of ?IsTargetEmergencySimulatedMonitor@@YAJPEAXIPEAE@Z
 * Callers:
 *     ?GetPreferredScaleFactorForMonitor@DpiInternal@@YA_NQEAXIHPEAI@Z
 *     ?IsEmergencyMonitorConnected@@YAJPEAXIPEAE@Z
 * Callees:
 *     MonitorGetMonitorHandle
 *     MonitorGetMonitorType
 *     MonitorReleaseMonitorHandle
 */

__int64 __fastcall IsTargetEmergencySimulatedMonitor(__int64 a1, unsigned int a2, bool *a3)
{
  int MonitorHandle; // ebx
  int v7; // [rsp+50h] [rbp+18h] BYREF
  struct HDXGMONITOR__ *v8; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0LL;
  *a3 = 0;
  MonitorHandle = MonitorGetMonitorHandle(a1, a2, 0, (void *)0x4D495044, &v8);
  if ( MonitorHandle >= 0 )
  {
    v7 = 0;
    MonitorHandle = MonitorGetMonitorType(v8, &v7);
    if ( MonitorHandle >= 0 )
    {
      *a3 = v7 == 5;
    }
    MonitorReleaseMonitorHandle(a1, (__int64)v8, (void *)0x4D495044);
  }
  return (unsigned int)MonitorHandle;
}
