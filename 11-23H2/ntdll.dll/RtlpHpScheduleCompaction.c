/*
 * XREFs of RtlpHpScheduleCompaction
 * Callers:
 *     RtlpHpLfhSubsegmentFreeBlock
 *     RtlpHpSegLfhVsDecommit
 * Callees:
 *     RtlpHpTlLogGCScheduled
 *     TpSetTimerEx
 */

__int64 RtlpHpScheduleCompaction()
{
  unsigned int v0; // ebx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9

  if ( (RtlpHpLfhPerfFlags & 0x40) != 0 && (v0 = 0, !byte_180187488) && RtlpHpGCTimerInitialized )
  {
    if ( !_InterlockedCompareExchange(&RtlpHpGCTimerScheduled, 1, 0) )
    {
      TpSetTimerEx(RtlpHpGCTimer, &RtlpHpGCInterval, 0, 0x1388u);
      if ( (RtlpHpHeapFeatures & 8) != 0 )
      {
        RtlpHpTlLogGCScheduled(v3, v2, v4, v5);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741822;
  }
  return v0;
}
