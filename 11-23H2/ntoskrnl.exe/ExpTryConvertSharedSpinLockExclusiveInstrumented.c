/*
 * XREFs of ExpTryConvertSharedSpinLockExclusiveInstrumented
 * Callers:
 *     ExTryConvertSharedSpinLockExclusive
 *     KiAbEntryGetLockedHeadEntry
 * Callees:
 *     KeYieldProcessorEx
 *     PerfLogSpinLockAcquire
 *     PerfLogSpinLockRelease
 */

__int64 __fastcall ExpTryConvertSharedSpinLockExclusiveInstrumented(volatile signed __int32 *a1, __int64 a2)
{
  int v2; // r15d
  struct _KPRCB *CurrentPrcb; // rbx
  char v6; // si
  unsigned __int64 v7; // rax
  int InterruptCount; // r14d
  int v9; // ebp
  __int64 v10; // rax
  int v12; // [rsp+70h] [rbp+18h] BYREF

  v12 = 0;
  v2 = 0;
  CurrentPrcb = KeGetCurrentPrcb();
  if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 )
  {
    v6 = 1;
    v7 = __rdtsc();
    InterruptCount = CurrentPrcb->InterruptCount;
    v2 = v7;
  }
  else
  {
    v6 = 0;
    InterruptCount = 0;
  }
  if ( _interlockedbittestandset(a1, 0x1Fu) )
  {
    return 0LL;
  }
  ++CurrentPrcb->SynchCounters.SpinLockAcquireCount;
  while ( (*a1 & 0xBFFFFFFF) != 0x80000001 )
  {
    if ( (*a1 & 0x40000000) == 0 )
    {
      _InterlockedOr(a1, 0x40000000u);
    }
    KeYieldProcessorEx(&v12);
  }
  v9 = v12;
  CurrentPrcb->SynchCounters.SpinLockSpinCount += v12;
  ++CurrentPrcb->SynchCounters.SpinLockContentionCount;
  if ( v6 )
  {
    PerfLogSpinLockRelease((__int64)a1, a2, __rdtsc());
    v10 = __rdtsc();
    PerfLogSpinLockAcquire((__int64)a1, v10, v10 - v2, v9, InterruptCount, 4);
  }
  return 1LL;
}
