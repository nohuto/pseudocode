/*
 * XREFs of WheapSelLogSetNtSchedulerAvailabilityNoLock
 * Callers:
 *     KeBugCheck2
 *     WheaSelLogSetNtSchedulerAvailability
 * Callees:
 *     IpmiHwContextInitialized
 */

signed __int8 WheapSelLogSetNtSchedulerAvailabilityNoLock()
{
  signed __int8 result; // al

  result = IpmiHwContextInitialized((__int64)&WheaIpmiContext);
  if ( result )
  {
    dword_140C2CC20 |= 4u;
  }
  return result;
}
