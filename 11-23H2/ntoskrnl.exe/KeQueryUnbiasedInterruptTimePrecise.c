/*
 * XREFs of KeQueryUnbiasedInterruptTimePrecise
 * Callers:
 *     IoDiskIoAttributionQuery
 * Callees:
 *     KeQueryPerformanceCounter
 */

ULONG64 __stdcall KeQueryUnbiasedInterruptTimePrecise(PULONG64 QpcTimeStamp)
{
  __int64 v2; // r14
  LARGE_INTEGER PerformanceCounter; // rdx
  unsigned __int64 v4; // rdx

  v2 = 0LL;
  while ( (SharedUserData.TimeUpdateLock & 1) != 0 )
  {
    _mm_pause();
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  *QpcTimeStamp = PerformanceCounter.QuadPart;
  if ( PerformanceCounter.QuadPart > SharedUserData.BaselineInterruptTimeQpc )
  {
    v4 = PerformanceCounter.QuadPart - SharedUserData.BaselineInterruptTimeQpc - 1;
    if ( SharedUserData.QpcInterruptTimeIncrementShift )
    {
      v4 <<= SharedUserData.QpcInterruptTimeIncrementShift;
    }
    v2 = (v4 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64;
  }
  return v2 + *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
}
