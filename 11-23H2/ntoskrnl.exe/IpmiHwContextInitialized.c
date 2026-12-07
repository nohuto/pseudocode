/*
 * XREFs of IpmiHwContextInitialized
 * Callers:
 *     IpmiHwInitializeContext
 *     IpmiLibAddSelBugcheckRecord
 *     IpmiLibAddSelCheckpointRecord
 *     IpmiLibpAddSelRawData
 *     KeBugCheck2
 *     WheapSelLogSetNtSchedulerAvailabilityNoLock
 *     WheaQuerySystemInformation
 *     WheaSelLogCheckPoint
 * Callees:
 *     <none>
 */

signed __int8 __fastcall IpmiHwContextInitialized(__int64 a1)
{
  if ( a1 )
  {
    return _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 88), 0, 0);
  }
  else
  {
    return 0;
  }
}
