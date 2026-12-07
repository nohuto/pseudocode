/*
 * XREFs of ExpAcquireSpinLockExclusive
 * Callers:
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     MiComputeAgingAmount
 *     MiEmptyDecayClusterTimers
 *     MiReferenceControlAreaPfn
 *     PsImpersonateContainerOfThread
 * Callees:
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     KeYieldProcessorEx
 */

__int64 __fastcall ExpAcquireSpinLockExclusive(int *a1, unsigned __int8 a2)
{
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  if ( _interlockedbittestandset(a1, 0x1Fu) )
  {
    v4 = ExpWaitForSpinLockExclusiveAndAcquire(a1, a2);
  }
  while ( (*a1 & 0xBFFFFFFF) != 0x80000000 )
  {
    if ( (*a1 & 0x40000000) == 0 )
    {
      _InterlockedOr(a1, 0x40000000u);
    }
    KeYieldProcessorEx(&v4);
  }
  return v4;
}
