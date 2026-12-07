/*
 * XREFs of VerifierExAcquireFastMutex
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 VerifierExAcquireFastMutex()
{
  return ((__int64 (*)(void))pXdvExAcquireFastMutex)();
}
