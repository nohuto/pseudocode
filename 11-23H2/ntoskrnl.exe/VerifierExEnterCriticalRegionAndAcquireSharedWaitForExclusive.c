/*
 * XREFs of VerifierExEnterCriticalRegionAndAcquireSharedWaitForExclusive
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ExEnterCriticalRegionAndAcquireSharedWaitForExclusive
 */

PVOID __fastcall VerifierExEnterCriticalRegionAndAcquireSharedWaitForExclusive(_ERESOURCE *a1)
{
  if ( pXdvExEnterCriticalRegionAndAcquireSharedWaitForExclusive )
  {
    return (PVOID)pXdvExEnterCriticalRegionAndAcquireSharedWaitForExclusive();
  }
  else
  {
    return ExEnterCriticalRegionAndAcquireSharedWaitForExclusive(a1);
  }
}
