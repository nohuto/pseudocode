/*
 * XREFs of KeQuerySystemTimePrecise
 * Callers:
 *     EtwpFinalizeHeader
 *     EtwpInitializeTimeStamp
 *     EtwpInitLoggerContext
 *     EtwpTraceSystemShutdown
 *     EtwTraceLpacAccessFailure
 *     NtQueryInformationProcess
 *     PspAllocateProcess
 *     PspAllocateThread
 *     PspExitThread
 *     PspNotifyThreadCreation
 * Callees:
 *     KeQueryPerformanceCounter
 */

void KeQuerySystemTimePrecise(PLARGE_INTEGER CurrentTime)
{
  LARGE_INTEGER PerformanceCounter; // rdx
  unsigned __int64 v2; // rdx
  LONGLONG v3; // rax

  while ( (SharedUserData.TimeUpdateLock & 1) != 0 )
  {
    _mm_pause();
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( PerformanceCounter.QuadPart <= SharedUserData.BaselineSystemTimeQpc )
  {
    v3 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  else
  {
    v2 = PerformanceCounter.QuadPart - SharedUserData.BaselineSystemTimeQpc - 1;
    if ( SharedUserData.QpcSystemTimeIncrementShift )
    {
      v2 <<= SharedUserData.QpcSystemTimeIncrementShift;
    }
    v3 = ((v2 * (unsigned __int128)SharedUserData.QpcSystemTimeIncrement) >> 64)
       + *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  CurrentTime->QuadPart = v3;
}
