/*
 * XREFs of PopSleepstudySnapModernStandbySessionData
 * Callers:
 *     PopPowerAggregatorDisengageModernStandby
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopCalculateIdleInformation
 *     PopReleaseRwLock
 *     RtlGetInterruptTimePrecise
 */

void PopSleepstudySnapModernStandbySessionData()
{
  __int64 v0; // rbx
  __int128 v1; // [rsp+20h] [rbp-28h] BYREF
  __int128 v2; // [rsp+30h] [rbp-18h]
  LARGE_INTEGER PerformanceCounter; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0LL;
  v2 = 0LL;
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopSleepstudySessionLock);
  v0 = 13 * ((unsigned int)dword_140C3BD28 + 2LL);
  PopCalculateIdleInformation((__int64)&v1);
  PopSleepstudySessionContext[v0 + 10] = v2;
  PopSleepstudySessionContext[v0 + 11] = *((_QWORD *)&v1 + 1);
  PopSleepstudySessionContext[v0 + 12] = RtlGetInterruptTimePrecise(&PerformanceCounter);
  PopReleaseRwLock(&PopSleepstudySessionLock);
}
