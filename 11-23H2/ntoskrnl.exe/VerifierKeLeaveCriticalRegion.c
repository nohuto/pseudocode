/*
 * XREFs of VerifierKeLeaveCriticalRegion
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 VerifierKeLeaveCriticalRegion()
{
  return ((__int64 (*)(void))pXdvKeLeaveCriticalRegion)();
}
