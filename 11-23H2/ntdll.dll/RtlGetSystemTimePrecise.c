/*
 * XREFs of RtlGetSystemTimePrecise
 * Callers:
 *     <none>
 * Callees:
 *     RtlQueryPerformanceCounter
 */

ULONGLONG RtlGetSystemTimePrecise(void)
{
  __int64 v0; // rdi
  unsigned __int64 v1; // rdx
  LARGE_INTEGER PerformanceCounter; // [rsp+50h] [rbp+8h] BYREF

  while ( (SharedUserData.TimeUpdateLock & 1) != 0 )
  {
    _mm_pause();
  }
  RtlQueryPerformanceCounter(&PerformanceCounter);
  v0 = 0LL;
  if ( PerformanceCounter.QuadPart > SharedUserData.BaselineSystemTimeQpc )
  {
    v1 = PerformanceCounter.QuadPart - SharedUserData.BaselineSystemTimeQpc - 1;
    if ( SharedUserData.QpcSystemTimeIncrementShift )
    {
      v1 <<= SharedUserData.QpcSystemTimeIncrementShift;
    }
    v0 = (v1 * (unsigned __int128)SharedUserData.QpcSystemTimeIncrement) >> 64;
  }
  return *(_QWORD *)&SharedUserData.SystemTime.LowPart + v0;
}
