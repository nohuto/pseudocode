/*
 * XREFs of VerifierKeInitializeMutex
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 VerifierKeInitializeMutex()
{
  return ((__int64 (*)(void))pXdvKeInitializeMutex)();
}
