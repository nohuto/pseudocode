/*
 * XREFs of IPSecStartReaperTimerInboundSa @ 0x1C025D48C
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C01A5964 (IPSecUpdateLarvalInboundSa.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPSecStartTimerSa @ 0x1C025D4F4 (IPSecStartTimerSa.c)
 */

__int64 __fastcall IPSecStartReaperTimerInboundSa(__int64 a1)
{
  __int64 v1; // r9
  __int64 v2; // rbx
  __int64 started; // rax

  v1 = *(unsigned int *)(a1 + 688);
  v2 = 0LL;
  if ( (_DWORD)v1 )
  {
    started = IPSecStartTimerSa(0x2000000LL, 9LL, IPSecReapSa, v1, a1, a1 + 696);
    v2 = started;
    if ( started )
      WfpReportErrorIPSec(started, "IPSecStartReaperTimerInboundSa", 3218LL);
  }
  return v2;
}
