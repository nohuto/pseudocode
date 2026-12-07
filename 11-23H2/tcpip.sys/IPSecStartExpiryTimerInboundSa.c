/*
 * XREFs of IPSecStartExpiryTimerInboundSa
 * Callers:
 *     IPSecCreateLarvalInboundSa
 *     IPSecExpireInboundSa
 * Callees:
 *     IPSecStartTimerSa
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecStartExpiryTimerInboundSa(__int64 a1, unsigned int a2)
{
  __int64 started; // rax
  __int64 v3; // rbx

  started = IPSecStartTimerSa(0x1000000, 8u, (__int64)IPSecInboundSaExpired, a2, (KSPIN_LOCK *)a1, (PKTIMER)(a1 + 520));
  v3 = started;
  if ( started )
  {
    WfpReportErrorIPSec(started, "IPSecStartExpiryTimerInboundSa", 3678LL);
  }
  return v3;
}
