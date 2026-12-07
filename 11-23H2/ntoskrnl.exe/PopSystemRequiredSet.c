/*
 * XREFs of PopSystemRequiredSet
 * Callers:
 *     NtSetThreadExecutionState
 * Callees:
 *     PopResetIdleTime
 */

void PopSystemRequiredSet()
{
  PopResetIdleTime(3);
}
