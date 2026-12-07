/*
 * XREFs of KeReleaseSpinLockFromDpcLevel
 * Callers:
 *     ExAcquireFastResourceExclusive2
 *     ExAcquireFastResourceShared2
 *     ExAcquireFastResourceSharedStarveExclusive2
 *     ExAcquireFastResourceWithFlags
 *     ExDisownFastResource2
 *     ExpAcquireFastResourceExclusiveSlow
 *     ExpAcquireFastResourceSharedSlow
 *     ExpCancelTimer
 *     ExpMoveSharedFastResourceOwnershipWithFlags
 *     ExpReleaseDisownedFastResourceExclusive2
 *     ExpReleaseDisownedFastResourceShared2
 *     KeSynchronizeExecution
 *     sub_1403F49F0
 * Callees:
 *     KiReleaseSpinLockInstrumented
 */

void __stdcall KeReleaseSpinLockFromDpcLevel(PKSPIN_LOCK SpinLock)
{
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 )
  {
    KiReleaseSpinLockInstrumented((volatile signed __int64 *)SpinLock, retaddr);
  }
  else
  {
    _InterlockedAnd64((volatile signed __int64 *)SpinLock, 0LL);
  }
}
