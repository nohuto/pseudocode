/*
 * XREFs of IPSecDoesReceivePacketNeedTransportClassification @ 0x1C0254318
 * Callers:
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C0254EFC (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00CF9D2 (WfpReportAppErrorAsNtStatus.c)
 *     IpSecIsPacketTunnelRecvPass1 @ 0x1C019C574 (IpSecIsPacketTunnelRecvPass1.c)
 *     IPSecCheckInboundContextTransportVerified @ 0x1C019C58C (IPSecCheckInboundContextTransportVerified.c)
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
    || IpSecIsPacketTunnelRecvPass1(a1) )
  {
    return WfpReportAppErrorAsNtStatus(v7, (int)"IPSecDoesReceivePacketNeedTransportClassification", -1073741823);
  }
  return v5;
}
