/*
 * XREFs of IPSecNlReceiveDeTunneledDatagram @ 0x1C02684CC
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C001DA70 (IpSecTlPacketsInProcessing.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005CCC0 (IpSecGetSecurityContext.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DF4D0 (WfpReportAppErrorAsNtStatus.c)
 *     IppInspectInjectReceive @ 0x1C00E0620 (IppInspectInjectReceive.c)
 *     IppInspectInjectReceiveEx @ 0x1C00E0650 (IppInspectInjectReceiveEx.c)
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x1C00E170C (IPSecIsSaSiteToSiteTunnelMode.c)
 *     WfpSignalIPsecDecryptComplete @ 0x1C015F8E8 (WfpSignalIPsecDecryptComplete.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IppGetMaxBatchSize @ 0x1C01924F0 (IppGetMaxBatchSize.c)
 *     IPSecPacketClearContextRcvPass1 @ 0x1C01A2B80 (IPSecPacketClearContextRcvPass1.c)
 *     IPsecAddRecvPacketToTunnelPacketQueue @ 0x1C01AA808 (IPsecAddRecvPacketToTunnelPacketQueue.c)
 */

__int64 __fastcall IPSecNlReceiveDeTunneledDatagram(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  __int64 v5; // rbx
  int v9; // esi
  int v10; // ebp
  _DWORD *SecurityContext; // r12
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rdi
  KIRQL v20; // [rsp+30h] [rbp-48h]

  v5 = 0LL;
  v9 = 1;
  v10 = *(_DWORD *)(*(_QWORD *)(a5 + 8) + 8LL);
  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a2);
  if ( (unsigned int)IPSecIsSaSiteToSiteTunnelMode(a3) )
  {
    v9 = *(_DWORD *)(a3 + 368);
    v10 = *(_DWORD *)(a3 + 372);
  }
  if ( (*SecurityContext & 0x8000000) != 0 && (unsigned int)IppGetMaxBatchSize() )
  {
    IPSecPacketClearContextRcvPass1(a2);
    if ( (*SecurityContext & 0x20000000) != 0 )
    {
      NetioReferenceNetBufferList(a2, v14);
      IppInspectInjectReceiveEx(a4, v9, v10, 0, a2, 1, v20, 0, 0);
      goto LABEL_13;
    }
    v15 = IPsecAddRecvPacketToTunnelPacketQueue(a2, a3, a4, v9, v10);
    goto LABEL_10;
  }
  v16 = NetioAllocateAndReferenceCloneNetBufferList(a2, 0LL, v12, v13);
  v18 = v16;
  if ( !v16 )
  {
    v15 = WfpReportAppErrorAsNtStatus(v17, (int)"IPSecNlReceiveDeTunneledDatagram", -1073741670);
LABEL_10:
    v5 = v15;
    goto LABEL_13;
  }
  *(_QWORD *)(v16 + 144) = 0LL;
  v5 = WfpSignalIPsecDecryptComplete(v16, a4, *(_DWORD *)(*(_QWORD *)(a5 + 8) + 8LL));
  if ( !v5 )
    return v5;
  v5 = 0LL;
  IppInspectInjectReceive(a4, v9, v10, 0, v18);
LABEL_13:
  if ( v5 )
    WfpReportErrorIPSec(v5, "IPSecNlReceiveDeTunneledDatagram", 917LL);
  return v5;
}
