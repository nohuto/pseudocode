/*
 * XREFs of IPSecRekeySa @ 0x1C0260678
 * Callers:
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C024D368 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IPSecHandlePossibleUdpIdle @ 0x1C024DD10 (IPSecHandlePossibleUdpIdle.c)
 *     IPSecSaSoftLifetimeLimitHit @ 0x1C024EC5C (IPSecSaSoftLifetimeLimitHit.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     WfpTraceEnterFunction @ 0x1C016F144 (WfpTraceEnterFunction.c)
 *     WfpConvertCorrelationIdToGuid @ 0x1C01D10A0 (WfpConvertCorrelationIdToGuid.c)
 *     WfpTransferActivityGuid @ 0x1C01D11C4 (WfpTransferActivityGuid.c)
 *     IPSecRekeyInboundSa @ 0x1C025FFDC (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C026030C (IPSecRekeyOutboundSa.c)
 */

__int64 __fastcall IPSecRekeySa(__int64 a1, const GUID *a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  GUID v7; // [rsp+20h] [rbp-28h] BYREF

  v7 = 0LL;
  WfpTraceEnterFunction("IPSecRekeySa");
  WfpConvertCorrelationIdToGuid(a1, &v7);
  WfpTransferActivityGuid(&v7, a2);
  if ( (*(_DWORD *)(a1 + 504) & 2) != 0 )
    v4 = IPSecRekeyInboundSa(a1, a2);
  else
    v4 = IPSecRekeyOutboundSa(a1, a2);
  v5 = v4;
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPSecRekeySa");
  return v5;
}
