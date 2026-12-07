/*
 * XREFs of IPSecStartReaperTimerInboundSa
 * Callers:
 *     IPSecUpdateLarvalInboundSa
 * Callees:
 *     IPSecStartTimerSa
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecStartReaperTimerInboundSa(__int64 a1)
{
  unsigned int v1; // r9d
  __int64 v2; // rbx
  __int64 started; // rax

  v1 = *(_DWORD *)(a1 + 688);
  v2 = 0LL;
  if ( v1 )
  {
    started = IPSecStartTimerSa(0x2000000, 9u, (__int64)IPSecReapSa, v1, (KSPIN_LOCK *)a1, (PKTIMER)(a1 + 696));
    v2 = started;
    if ( started )
    {
      WfpReportErrorIPSec(started, "IPSecStartReaperTimerInboundSa", 3218LL);
    }
  }
  return v2;
}
