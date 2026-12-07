/*
 * XREFs of RtlGetSystemTimePrecise
 * Callers:
 *     EtwGetKernelTraceTimestampSilo
 *     EtwpFixBootSystemTime
 *     EtwpGetLoggerTimeStamp
 *     EtwpInitializeBootTimeStamps
 *     EtwpLogContextSwapEvent
 *     EtwpReserveTraceBuffer
 *     EtwpTraceSystemInitialization
 *     HalpSetVirtualRtc
 *     KeSetTimer2
 *     KiProcessExpiredTimerList
 *     PspInitPhase2
 *     SshpSessionManagerSendControlEvent
 *     WmiGetClock
 * Callees:
 *     KeQueryPerformanceCounter
 */

ULONGLONG RtlGetSystemTimePrecise(void)
{
  LARGE_INTEGER PerformanceCounter; // rdx
  unsigned __int64 v1; // rdx

  while ( (SharedUserData.TimeUpdateLock & 1) != 0 )
  {
    _mm_pause();
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( PerformanceCounter.QuadPart <= SharedUserData.BaselineSystemTimeQpc )
  {
    return *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  v1 = PerformanceCounter.QuadPart - SharedUserData.BaselineSystemTimeQpc - 1;
  if ( SharedUserData.QpcSystemTimeIncrementShift )
  {
    v1 <<= SharedUserData.QpcSystemTimeIncrementShift;
  }
  return ((v1 * (unsigned __int128)SharedUserData.QpcSystemTimeIncrement) >> 64)
       + *(_QWORD *)&SharedUserData.SystemTime.LowPart;
}
