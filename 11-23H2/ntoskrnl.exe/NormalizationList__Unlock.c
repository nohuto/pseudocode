/*
 * XREFs of NormalizationList__Unlock
 * Callers:
 *     RtlpGetNormalization
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 */

_QWORD *NormalizationList__Unlock()
{
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&NormalizationListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&NormalizationListLock);
  }
  KeAbPostRelease((ULONG_PTR)&NormalizationListLock);
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
