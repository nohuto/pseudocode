/*
 * XREFs of VfKeIrqlLogLower
 * Callers:
 *     VerifierExReleaseFastMutex
 *     VerifierKeLowerIrql
 *     VerifierKeReleaseInStackQueuedSpinLock
 *     VerifierKeReleaseQueuedSpinLock
 *     VerifierKeReleaseSpinLock
 *     VerifierPortKeReleaseSpinLock
 *     VerifierPortKeReleaseSpinLockNoXdv
 * Callees:
 *     ViKeIrqlLogCommon
 */

void __fastcall VfKeIrqlLogLower(__int64 a1)
{
  if ( ViIrqlTrimAndLog )
  {
    if ( a1 )
    {
      ViKeIrqlLogCommon(a1, 1u);
    }
  }
}
