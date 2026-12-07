/*
 * XREFs of VerifierKeReleaseSpinLockFromDpcLevel
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 VerifierKeReleaseSpinLockFromDpcLevel()
{
  return ((__int64 (*)(void))pXdvKeReleaseSpinLockFromDpcLevel)();
}
