/*
 * XREFs of IPSecDoesSendPacketNeedTunnelClassification @ 0x1C0254494
 * Callers:
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0256464 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00CF9D2 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecIsPacketPolicyExempt @ 0x1C01995EC (IPSecIsPacketPolicyExempt.c)
 *     IPSecIsPacketTunnelSendInjected @ 0x1C019C018 (IPSecIsPacketTunnelSendInjected.c)
 */

__int64 __fastcall IPSecDoesSendPacketNeedTunnelClassification(
        _WORD *a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v9; // rbx
  __int64 v10; // rcx

  v9 = 0LL;
  if ( IPSecIsPacketTunnelSendInjected(a3) )
    return WfpReportAppErrorAsNtStatus(v10, (int)"IPSecDoesSendPacketNeedTunnelClassification", -1073741823);
  v10 = 65533LL;
  if ( ((*a1 - 8) & 0xFFFD) == 0 && a2 && (*a2 & 0x300000) != 0 )
    return WfpReportAppErrorAsNtStatus(v10, (int)"IPSecDoesSendPacketNeedTunnelClassification", -1073741823);
  if ( IpSecGetSecurityContext(a3) || !a5 && IPSecIsPacketPolicyExempt(a4, a3) )
    return WfpReportAppErrorAsNtStatus(v10, (int)"IPSecDoesSendPacketNeedTunnelClassification", -1073741823);
  return v9;
}
