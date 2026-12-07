/*
 * XREFs of VerifierKeDeregisterNmiCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 VerifierKeDeregisterNmiCallback()
{
  return ((__int64 (*)(void))pXdvKeDeregisterNmiCallback)();
}
