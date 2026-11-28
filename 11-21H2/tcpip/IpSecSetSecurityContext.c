/*
 * XREFs of IpSecSetSecurityContext @ 0x1C0196950
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C0194FC0 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecSetSecurityCtxtOnReassembledPkt @ 0x1C01960D8 (IPsecSetSecurityCtxtOnReassembledPkt.c)
 *     IPsecVerifyFragment @ 0x1C01961C4 (IPsecVerifyFragment.c)
 *     IPsecReceiveSecureNbl @ 0x1C0197010 (IPsecReceiveSecureNbl.c)
 *     IPsecTransformClearTextPacket @ 0x1C0197450 (IPsecTransformClearTextPacket.c)
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C019C1EC (IPSecSetupTunnelSendInjectionContext.c)
 *     IPSecCleanupInboundPacketState @ 0x1C024CDCC (IPSecCleanupInboundPacketState.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C024CDFC (IPSecCleanupOutboundPacketState.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C024CFB4 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPsecPacketStateCloneInbound @ 0x1C024FC78 (IPsecPacketStateCloneInbound.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C024FE80 (IPsecPacketStateCloneOutbound.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C0256040 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0256464 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall IpSecSetSecurityContext(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  bool v5; // bp
  _QWORD *v6; // rsi
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned int v10; // ecx

  v4 = 0LL;
  v5 = 0;
  v6 = (_QWORD *)WfpNblInfoGet(a1);
  if ( !v6 || v6 == MmBadPointer )
  {
    v7 = WfpNblInfoAlloc(a1);
    if ( v7 )
    {
      v9 = WfpReportSysErrorAsNtStatus(v8, (int)"WfpNblInfoAlloc", v7);
      v4 = v9;
      if ( v9 )
        WfpReportError(v9, (int)"IpSecSetSecurityContext");
      return v4;
    }
    v5 = v6 == MmBadPointer;
    v6 = (_QWORD *)WfpNblInfoGet(a1);
  }
  v6[3] = a2;
  v10 = *(_DWORD *)(a1 + 136) | 0x400000;
  if ( !a2 )
    v10 = *(_DWORD *)(a1 + 136) & 0xFFBFFFFF;
  *(_DWORD *)(a1 + 136) = v10;
  if ( v5 )
    v6[1] = MmBadPointer;
  if ( a2 )
    WfpPacketTagCountIncrement();
  else
    WfpNblInfoDestroyIfUnused(a1);
  return v4;
}
