/*
 * XREFs of PopPowerAggregatorSessionSwitchWorker
 * Callers:
 *     <none>
 * Callees:
 *     KeSetTimer2
 *     PdcTaskClientRequest
 *     PopAcquireRwLockExclusive
 *     PopPowerAggregatorScheduleWorker
 *     PopReleaseRwLock
 */

void PopPowerAggregatorSessionSwitchWorker()
{
  char v0; // di
  char v1; // bl
  _QWORD v2[3]; // [rsp+20h] [rbp-18h] BYREF

  v0 = 0;
  v1 = 0;
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerAggregatorLock);
  if ( byte_140C3AB19 )
  {
    unk_140C3AB18 = 0;
    v0 = 1;
    PopPowerAggregatorScheduleWorker((__int64)&PopPowerAggregatorContext);
  }
  else
  {
    byte_140C3AB19 = 1;
    v1 = 1;
  }
  PopReleaseRwLock(&PopPowerAggregatorLock);
  if ( v0 )
  {
    PdcTaskClientRequest(PopSleepStudyTaskClientActivator, 0);
  }
  else if ( v1 )
  {
    PdcTaskClientRequest(PopSleepStudyTaskClientActivator, 1);
    v2[0] = 0LL;
    v2[1] = -1LL;
    KeSetTimer2((__int64)&unk_140C3AB40, -50000000LL, 0LL, (__int64)v2);
  }
}
