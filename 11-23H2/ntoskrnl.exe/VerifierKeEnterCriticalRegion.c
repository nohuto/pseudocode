/*
 * XREFs of VerifierKeEnterCriticalRegion
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 VerifierKeEnterCriticalRegion()
{
  return ((__int64 (*)(void))pXdvKeEnterCriticalRegion)();
}
