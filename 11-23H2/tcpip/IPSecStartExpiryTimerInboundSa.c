/*
 * XREFs of IPSecStartExpiryTimerInboundSa @ 0x1C025E32C
 * Callers:
 *     IPSecCreateLarvalInboundSa @ 0x1C025CE2C (IPSecCreateLarvalInboundSa.c)
 *     IPSecExpireInboundSa @ 0x1C025D6B4 (IPSecExpireInboundSa.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecStartTimerSa @ 0x1C025E4F4 (IPSecStartTimerSa.c)
 */

__int64 __fastcall IPSecStartExpiryTimerInboundSa(__int64 a1, unsigned int a2)
{
  __int64 started; // rax
  __int64 v3; // rbx

  started = IPSecStartTimerSa(0x1000000LL, 8LL, IPSecInboundSaExpired, a2, a1, a1 + 520);
  v3 = started;
  if ( started )
    WfpReportErrorIPSec(started, "IPSecStartExpiryTimerInboundSa", 3678LL);
  return v3;
}
