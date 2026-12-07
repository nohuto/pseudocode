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

__int64 __fastcall ExpTryConvertSharedSpinLockExclusiveInstrumented(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // r15d
  struct _KPRCB *CurrentPrcb; // rbx
  char v8; // si
  unsigned __int64 v9; // rax
  int InterruptCount; // r14d
  int v11; // ebp
  __int64 v12; // rax
  int v14; // [rsp+70h] [rbp+18h] BYREF

  v14 = 0;
  v4 = 0;
  CurrentPrcb = KeGetCurrentPrcb();
  if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 )
  {
    v8 = 1;
    v9 = __rdtsc();
    InterruptCount = CurrentPrcb->InterruptCount;
    v4 = v9;
  }
  else
  {
    v8 = 0;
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
    KeYieldProcessorEx(&v14);
  }
  v11 = v14;
  CurrentPrcb->SynchCounters.SpinLockSpinCount += v14;
  ++CurrentPrcb->SynchCounters.SpinLockContentionCount;
  if ( v8 )
  {
    PerfLogSpinLockRelease((__int64)a1, a2, __rdtsc(), a4);
    v12 = __rdtsc();
    PerfLogSpinLockAcquire((__int64)a1, v12, v12 - v4, v11, InterruptCount, 4);
  }
  return 1LL;
}
