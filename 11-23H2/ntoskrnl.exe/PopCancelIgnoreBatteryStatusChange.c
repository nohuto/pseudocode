/*
 * XREFs of PopCancelIgnoreBatteryStatusChange
 * Callers:
 *     PoEnableCriticalShutdown
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     KeResetEvent
 *     KiSetTimerEx
 */

__int64 PopCancelIgnoreBatteryStatusChange()
{
  KeResetEvent(&stru_140C3CFE8);
  _InterlockedExchange(&dword_140C3CF60, 1);
  return KiSetTimerEx((__int64)&stru_140C3CF68, -300000000LL, 0, 0, (__int64)&dword_140C3CFA8);
}
