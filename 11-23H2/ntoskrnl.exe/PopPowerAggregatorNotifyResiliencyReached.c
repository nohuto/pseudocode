/*
 * XREFs of PopPowerAggregatorNotifyResiliencyReached
 * Callers:
 *     PdcPoCurrentPdcPhase
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

void PopPowerAggregatorNotifyResiliencyReached()
{
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerAggregatorLock);
  if ( (_DWORD)xmmword_140C3AAD0 == 1 )
  {
    BYTE9(xmmword_140C3AAE0) = 0;
  }
  PopReleaseRwLock(&PopPowerAggregatorLock);
}
