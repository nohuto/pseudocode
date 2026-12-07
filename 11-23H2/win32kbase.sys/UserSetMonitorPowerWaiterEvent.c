/*
 * XREFs of UserSetMonitorPowerWaiterEvent
 * Callers:
 *     DrvSetWddmDeviceMonitorPowerState
 * Callees:
 *     <none>
 */

LONG __fastcall UserSetMonitorPowerWaiterEvent(KPRIORITY Increment, BOOLEAN a2)
{
  __int64 v4; // rax

  v4 = SGDGetUserGdiSessionState();
  return KeSetEvent(*(PRKEVENT *)(v4 + 8), Increment, a2);
}
