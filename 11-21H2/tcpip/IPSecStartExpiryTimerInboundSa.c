/*
 * XREFs of IPSecStartExpiryTimerInboundSa @ 0x1C0252DD0
 * Callers:
 *     IPSecCreateLarvalInboundSa @ 0x1C0251808 (IPSecCreateLarvalInboundSa.c)
 *     IPSecExpireInboundSa @ 0x1C02520BC (IPSecExpireInboundSa.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     IPSecStartTimerSa @ 0x1C0252F80 (IPSecStartTimerSa.c)
 */

__int64 __fastcall IPSecStartExpiryTimerInboundSa(__int64 a1, unsigned int a2)
{
  __int64 started; // rax
  __int64 v3; // rbx

  started = IPSecStartTimerSa(0x1000000LL, 8LL, IPSecInboundSaExpired, a2, a1, a1 + 520);
  v3 = started;
  if ( started )
    WfpReportErrorIPSec(started, "IPSecStartExpiryTimerInboundSa");
  return v3;
}
