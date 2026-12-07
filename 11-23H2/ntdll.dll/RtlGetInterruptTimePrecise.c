/*
 * XREFs of RtlGetInterruptTimePrecise
 * Callers:
 *     <none>
 * Callees:
 *     RtlQueryPerformanceCounter
 */

ULONGLONG RtlGetInterruptTimePrecise(PLARGE_INTEGER PerformanceCounter)
{
  __int64 v2; // rdi
  LARGE_INTEGER v3; // rax
  unsigned __int64 v4; // rdx
  LARGE_INTEGER PerformanceCountera; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0LL;
  while ( (SharedUserData.TimeUpdateLock & 1) != 0 )
  {
    _mm_pause();
  }
  RtlQueryPerformanceCounter(&PerformanceCountera);
  v3 = PerformanceCountera;
  *PerformanceCounter = PerformanceCountera;
  if ( v3.QuadPart > SharedUserData.BaselineInterruptTimeQpc )
  {
    v4 = v3.QuadPart - SharedUserData.BaselineInterruptTimeQpc - 1;
    if ( SharedUserData.QpcInterruptTimeIncrementShift )
    {
      v4 <<= SharedUserData.QpcInterruptTimeIncrementShift;
    }
    v2 = (v4 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64;
  }
  return *(_QWORD *)&SharedUserData.InterruptTime.LowPart + v2;
}
