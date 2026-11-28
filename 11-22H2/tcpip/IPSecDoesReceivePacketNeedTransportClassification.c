/*
 * XREFs of IPSecDoesReceivePacketNeedTransportClassification @ 0x1C025E874
 * Callers:
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C025F42C (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005C540 (IpSecGetSecurityContext.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DE790 (WfpReportAppErrorAsNtStatus.c)
 *     IpSecIsPacketTunnelRecvPass1 @ 0x1C00E0A96 (IpSecIsPacketTunnelRecvPass1.c)
 *     IPSecCheckInboundContextTransportVerified @ 0x1C00E0AAC (IPSecCheckInboundContextTransportVerified.c)
 */

__int64 __fastcall IPSecDoesReceivePacketNeedTransportClassification(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rbx
  _DWORD *SecurityContext; // rax
  __int64 v7; // rcx

  v5 = 0LL;
  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  if ( (unsigned int)IPSecCheckInboundContextTransportVerified(SecurityContext)
    || (*(_DWORD *)(*(_QWORD *)(a3 + 8) + 152LL) & 1) != 0
    || (unsigned __int8)IpSecIsPacketTunnelRecvPass1(a1) )
  {
    return WfpReportAppErrorAsNtStatus(v7, (int)"IPSecDoesReceivePacketNeedTransportClassification", -1073741823);
  }
  return v5;
}
