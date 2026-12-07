/*
 * XREFs of KeIsForceIdleEngaged
 * Callers:
 *     KeClockInterruptNotify
 *     KePrepareClockTimerForIdle
 *     KeSetTimer2
 *     KiResetForceIdle
 * Callees:
 *     <none>
 */

bool KeIsForceIdleEngaged()
{
  return !KiForceIdleDisabled && KiForceIdleState == 4;
}
