/*
 * XREFs of IdleTimerEnableWorker @ 0x1C0015B20
 * Callers:
 *     <none>
 * Callees:
 *     EnableIdleTimer @ 0x1C0007C68 (EnableIdleTimer.c)
 */

LONG __fastcall IdleTimerEnableWorker(__int64 a1)
{
  return EnableIdleTimer(a1, 1);
}
