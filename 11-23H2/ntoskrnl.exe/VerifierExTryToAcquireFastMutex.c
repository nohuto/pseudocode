/*
 * XREFs of VerifierExTryToAcquireFastMutex
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 VerifierExTryToAcquireFastMutex()
{
  return ((__int64 (*)(void))pXdvExTryToAcquireFastMutex)();
}
