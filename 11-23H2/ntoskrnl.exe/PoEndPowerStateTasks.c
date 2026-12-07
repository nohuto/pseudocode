/*
 * XREFs of PoEndPowerStateTasks
 * Callers:
 *     PnprWakeDevices
 *     PoPowerOffMonitor
 * Callees:
 *     PopDispatchStateCallout
 */

__int64 __fastcall PoEndPowerStateTasks(_DWORD *a1)
{
  a1[4] = 8;
  return PopDispatchStateCallout(a1, 0LL);
}
