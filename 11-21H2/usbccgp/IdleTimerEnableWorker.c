/*
 * XREFs of IdleTimerEnableWorker @ 0x1C00152C0
 * Callers:
 *     <none>
 * Callees:
 *     EnableIdleTimer @ 0x1C0007AE8 (EnableIdleTimer.c)
 */

LONG __fastcall IdleTimerEnableWorker(__int64 a1)
{
  return EnableIdleTimer(a1, 1);
}
