/*
 * XREFs of LeaveHandleFlagsCrit
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 LeaveHandleFlagsCrit()
{
  return ExReleaseFastMutexUnsafeAndLeaveCriticalRegion((__int64)gpHandleFlagsMutex);
}
