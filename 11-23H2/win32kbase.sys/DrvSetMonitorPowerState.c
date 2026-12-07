/*
 * XREFs of DrvSetMonitorPowerState
 * Callers:
 *     PowerOffMonitor
 *     PowerOnMonitor
 * Callees:
 *     DrvSetWddmDeviceMonitorPowerState
 *     UserIsWddmConnectedSession
 */

__int64 __fastcall DrvSetMonitorPowerState(__int64 a1, int a2, char a3, __int64 a4)
{
  if ( !(unsigned int)UserIsWddmConnectedSession() )
  {
    return 3221225473LL;
  }
  DrvSetWddmDeviceMonitorPowerState(0LL, a2, a3, a4);
  return 0LL;
}
