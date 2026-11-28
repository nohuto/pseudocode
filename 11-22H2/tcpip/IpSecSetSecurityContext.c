/*
 * XREFs of IpSecSetSecurityContext @ 0x1C01A3A30
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C01A20A8 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecSetSecurityCtxtOnReassembledPkt @ 0x1C01A31A8 (IPsecSetSecurityCtxtOnReassembledPkt.c)
 *     IPsecVerifyFragment @ 0x1C01A329C (IPsecVerifyFragment.c)
 *     IPsecReceiveSecureNbl @ 0x1C01A40F0 (IPsecReceiveSecureNbl.c)
 *     IPsecTransformClearTextPacket @ 0x1C01A4530 (IPsecTransformClearTextPacket.c)
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C01A985C (IPSecSetupTunnelSendInjectionContext.c)
 *     IPSecCleanupInboundPacketState @ 0x1C0256288 (IPSecCleanupInboundPacketState.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C02562B6 (IPSecCleanupOutboundPacketState.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C0257564 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPsecPacketStateCloneInbound @ 0x1C025A308 (IPsecPacketStateCloneInbound.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C025A514 (IPsecPacketStateCloneOutbound.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C0260568 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0260994 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 */

__int64 __fastcall IpSecSetSecurityContext(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  bool v5; // r14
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
