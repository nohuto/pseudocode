/*
 * XREFs of PopPowerAggregatorNotifyDisplayPoweredOn
 * Callers:
 *     NtPowerInformation
 *     PopPowerInformationInternal
 * Callees:
 *     _guard_dispatch_icall
 *     PopAcquireRwLockExclusive
 *     PopPowerAggregatorScheduleWorker
 *     PopReleaseRwLock
 */

void PopPowerAggregatorNotifyDisplayPoweredOn()
{
  if ( qword_140C6B078 )
  {
    qword_140C6B078();
  }
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerAggregatorLock);
  if ( (_DWORD)xmmword_140C3AAF8 == 2 )
  {
    LOBYTE(xmmword_140C3AB08) = 1;
    PopPowerAggregatorScheduleWorker((__int64)&PopPowerAggregatorContext);
  }
  PopReleaseRwLock(&PopPowerAggregatorLock);
}
