/*
 * XREFs of IPSecDoesSendPacketNeedTunnelClassification @ 0x1C025E9F0
 * Callers:
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0260994 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005C540 (IpSecGetSecurityContext.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DE790 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecIsPacketTunnelSendInjected @ 0x1C00E0A80 (IPSecIsPacketTunnelSendInjected.c)
 *     IPSecIsPacketPolicyExempt @ 0x1C01A689C (IPSecIsPacketPolicyExempt.c)
 *     IPsecIsFwdLayerId @ 0x1C0262254 (IPsecIsFwdLayerId.c)
 */

__int64 __fastcall IPSecDoesSendPacketNeedTunnelClassification(
        unsigned __int16 *a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v9; // rbx
  __int64 v10; // rcx

  v9 = 0LL;
  if ( IPSecIsPacketTunnelSendInjected(a3)
    || (unsigned int)IPsecIsFwdLayerId(*a1) && a2 && (*a2 & 0x300000) != 0
    || IpSecGetSecurityContext(a3)
    || !a5 && IPSecIsPacketPolicyExempt(a4, a3) )
  {
    return WfpReportAppErrorAsNtStatus(v10, (int)"IPSecDoesSendPacketNeedTunnelClassification", -1073741823);
  }
  return v9;
}
