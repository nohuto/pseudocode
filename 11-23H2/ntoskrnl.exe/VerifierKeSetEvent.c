/*
 * XREFs of VerifierKeSetEvent
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 VerifierKeSetEvent()
{
  return ((__int64 (*)(void))pXdvKeSetEvent)();
}
