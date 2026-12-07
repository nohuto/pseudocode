/*
 * XREFs of KeTryToAcquireGuardedMutex
 * Callers:
 *     <none>
 * Callees:
 *     ExTryToAcquireFastMutex
 */

BOOLEAN __stdcall KeTryToAcquireGuardedMutex(PKGUARDED_MUTEX Mutex)
{
  return ExTryToAcquireFastMutex(Mutex);
}
