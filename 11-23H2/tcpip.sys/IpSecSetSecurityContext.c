/*
 * XREFs of IpSecSetSecurityContext
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue
 *     IPSecCleanupInboundPacketState
 *     IPSecCleanupOutboundPacketState
 *     IPSecDoCommonPerPacketInitInboundProcessing
 *     IPSecOutboundTransportFilterCalloutClassifyCommon
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon
 *     IPsecPacketStateCloneInbound
 *     IPsecPacketStateCloneOutbound
 *     IPsecReceiveSecureNbl
 *     IPsecSetSecurityCtxtOnReassembledPkt
 *     IPSecSetupTunnelSendInjectionContext
 *     IPsecTransformClearTextPacket
 *     IPsecVerifyFragment
 * Callees:
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IpSecSetSecurityContext(NET_BUFFER_LIST *a1, __int64 a2)
{
  __int64 v4; // rbx
  bool v5; // r14
  _QWORD *v6; // rsi
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rax
  ULONG v10; // ecx

  v4 = 0LL;
  v5 = 0;
  v6 = (_QWORD *)WfpNblInfoGet((__int64)a1);
  if ( !v6 || v6 == MmBadPointer )
  {
    v7 = WfpNblInfoAlloc((__int64)a1);
    if ( v7 )
    {
      v9 = WfpReportSysErrorAsNtStatus(v8, "WfpNblInfoAlloc", v7);
      v4 = v9;
      if ( v9 )
      {
        WfpReportError(v9, "IpSecSetSecurityContext");
      }
      return v4;
    }
    v5 = v6 == MmBadPointer;
    v6 = (_QWORD *)WfpNblInfoGet((__int64)a1);
  }
  v6[3] = a2;
  v10 = a1->Flags | 0x400000;
  if ( !a2 )
  {
    v10 = a1->Flags & 0xFFBFFFFF;
  }
  a1->Flags = v10;
  if ( v5 )
  {
    v6[1] = MmBadPointer;
  }
  if ( a2 )
  {
    WfpPacketTagCountIncrement();
  }
  else
  {
    WfpNblInfoDestroyIfUnused((__int64)a1);
  }
  return v4;
}
