/*
 * XREFs of EnterHandleFlagsCrit
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 EnterHandleFlagsCrit()
{
  return ExEnterCriticalRegionAndAcquireFastMutexUnsafe((__int64)gpHandleFlagsMutex);
}
