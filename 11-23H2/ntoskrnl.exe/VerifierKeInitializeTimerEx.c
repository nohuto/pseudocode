/*
 * XREFs of VerifierKeInitializeTimerEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 VerifierKeInitializeTimerEx()
{
  return ((__int64 (*)(void))pXdvKeInitializeTimerEx)();
}
