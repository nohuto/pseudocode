/*
 * XREFs of ExTryConvertSharedSpinLockExclusive
 * Callers:
 *     ExpAddTagForBigPages
 *     ViDeadlockDetectionTryConvertSharedToExclusive
 * Callees:
 *     ExpTryConvertSharedSpinLockExclusiveInstrumented
 *     KeYieldProcessorEx
 */

LOGICAL __stdcall ExTryConvertSharedSpinLockExclusive(PEX_SPIN_LOCK SpinLock)
{
  __int64 v1; // r8
  __int64 v2; // r9
  LONG i; // ecx
  __int64 retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0;
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 )
  {
    return ExpTryConvertSharedSpinLockExclusiveInstrumented(SpinLock, retaddr, v1, v2);
  }
  if ( _interlockedbittestandset(SpinLock, 0x1Fu) )
  {
    return 0;
  }
  for ( i = *SpinLock; (i & 0xBFFFFFFF) != 0x80000001; i = *SpinLock )
  {
    if ( (i & 0x40000000) == 0 )
    {
      _InterlockedOr(SpinLock, 0x40000000u);
    }
    KeYieldProcessorEx(&v7);
  }
  return 1;
}
