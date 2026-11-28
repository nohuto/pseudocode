/*
 * XREFs of IPSecDoesReceivePacketNeedTunnelClassification @ 0x1C025E8F4
 * Callers:
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C025F8FC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005C540 (IpSecGetSecurityContext.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DE790 (WfpReportAppErrorAsNtStatus.c)
 *     IpSecIsPacketTunnelRecvPass1 @ 0x1C00E0A96 (IpSecIsPacketTunnelRecvPass1.c)
 *     IPSecIsPacketPolicyExempt @ 0x1C01A689C (IPSecIsPacketPolicyExempt.c)
 *     IPSecIsSaVirtualIfTunneled @ 0x1C0256466 (IPSecIsSaVirtualIfTunneled.c)
 *     IPsecIsFwdLayerId @ 0x1C0262254 (IPsecIsFwdLayerId.c)
 */

__int64 __fastcall IPSecDoesReceivePacketNeedTunnelClassification(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rbx
  int v6; // esi
  _DWORD *v9; // rdx
  __int64 v10; // rcx
  __int64 SecurityContext; // rax
  _DWORD *v12; // rdi
  __int64 v13; // rcx

  v5 = 0LL;
  v6 = 0;
  if ( (unsigned int)IPsecIsFwdLayerId(*a1) && v9 && (*v9 & 0x300000) != 0 )
    return WfpReportAppErrorAsNtStatus(v10, (int)"IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
  SecurityContext = IpSecGetSecurityContext(a3);
  v12 = (_DWORD *)SecurityContext;
  if ( SecurityContext )
  {
    v13 = *(_QWORD *)(SecurityContext + 8);
    if ( v13 )
    {
      if ( (unsigned int)IPSecIsSaVirtualIfTunneled(v13) )
        v6 = 1;
    }
  }
  if ( (unsigned __int8)IpSecIsPacketTunnelRecvPass1(a3) && !v6 )
    return WfpReportAppErrorAsNtStatus(v10, (int)"IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
  if ( v12 )
  {
    if ( (*v12 & 0x20) != 0 )
      return WfpReportAppErrorAsNtStatus(v10, (int)"IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
  }
  else if ( IPSecIsPacketPolicyExempt(a4, a3) )
  {
    return WfpReportAppErrorAsNtStatus(v10, (int)"IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
  }
  if ( ((*a1 - 12) & 0xFFFD) == 0 )
  {
    v10 = *(_DWORD *)(*((_QWORD *)a1 + 1) + 152LL) & 1;
    if ( (_DWORD)v10 )
      return WfpReportAppErrorAsNtStatus(v10, (int)"IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
  }
  return v5;
}
