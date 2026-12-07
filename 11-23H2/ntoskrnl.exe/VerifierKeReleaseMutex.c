/*
 * XREFs of VerifierKeReleaseMutex
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 VerifierKeReleaseMutex()
{
  return ((__int64 (*)(void))pXdvKeReleaseMutex)();
}
