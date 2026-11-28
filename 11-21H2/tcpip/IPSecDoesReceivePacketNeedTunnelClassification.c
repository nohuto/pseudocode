/*
 * XREFs of IPSecDoesReceivePacketNeedTunnelClassification @ 0x1C0254398
 * Callers:
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C02553CC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00CF9D2 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecIsPacketPolicyExempt @ 0x1C01995EC (IPSecIsPacketPolicyExempt.c)
 *     IpSecIsPacketTunnelRecvPass1 @ 0x1C019C574 (IpSecIsPacketTunnelRecvPass1.c)
 *     IPSecIsSaVirtualIfTunneled @ 0x1C02528A0 (IPSecIsSaVirtualIfTunneled.c)
 */

__int64 __fastcall IPSecDoesReceivePacketNeedTunnelClassification(__int64 a1, _DWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v7; // r14
  int v8; // esi
  __int64 SecurityContext; // rax
  _DWORD *v10; // rdi
  __int64 v11; // rcx

  v4 = 0LL;
  v7 = a1;
  v8 = 0;
  if ( ((*(_WORD *)a1 - 8) & 0xFFFD) == 0 && a2 && (*a2 & 0x300000) != 0 )
    return WfpReportAppErrorAsNtStatus(a1, (int)"IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
  SecurityContext = IpSecGetSecurityContext(a3);
  v10 = (_DWORD *)SecurityContext;
  if ( SecurityContext )
  {
    v11 = *(_QWORD *)(SecurityContext + 8);
    if ( v11 )
    {
      if ( (unsigned int)IPSecIsSaVirtualIfTunneled(v11) )
        v8 = 1;
    }
  }
  if ( IpSecIsPacketTunnelRecvPass1(a3) && !v8 )
    return WfpReportAppErrorAsNtStatus(a1, (int)"IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
  if ( v10 )
  {
    if ( (*v10 & 0x20) != 0 )
      return WfpReportAppErrorAsNtStatus(a1, (int)"IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
  }
  else if ( IPSecIsPacketPolicyExempt(a4, a3) )
  {
    return WfpReportAppErrorAsNtStatus(a1, (int)"IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
  }
  if ( ((*(_WORD *)v7 - 12) & 0xFFFD) == 0 )
  {
    a1 = *(_DWORD *)(*(_QWORD *)(v7 + 8) + 152LL) & 1;
    if ( (_DWORD)a1 )
      return WfpReportAppErrorAsNtStatus(a1, (int)"IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
  }
  return v4;
}
