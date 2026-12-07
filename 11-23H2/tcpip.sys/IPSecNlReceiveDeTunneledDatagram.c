/*
 * XREFs of IPSecNlReceiveDeTunneledDatagram
 * Callers:
 *     IpSecTlPacketsInProcessing
 * Callees:
 *     IppGetMaxBatchSize
 *     IppInspectInjectReceive
 *     IppInspectInjectReceiveEx
 *     IPsecAddRecvPacketToTunnelPacketQueue
 *     IpSecGetSecurityContext
 *     IPSecIsSaSiteToSiteTunnelMode
 *     IPSecPacketClearContextRcvPass1
 *     WfpReportAppErrorAsNtStatus
 *     WfpReportErrorIPSec
 *     WfpSignalIPsecDecryptComplete
 */

__int64 __fastcall IPSecNlReceiveDeTunneledDatagram(__int64 a1, NET_BUFFER_LIST *a2, __int64 a3, int a4, __int64 a5)
{
  __int64 v5; // rbx
  int v9; // esi
  int v10; // ebp
  _DWORD *SecurityContext; // r12
  __int64 v12; // rax
  NET_BUFFER_LIST *v13; // rax
  __int64 v14; // rcx
  NET_BUFFER_LIST *v15; // rdi
  KIRQL v17; // [rsp+30h] [rbp-48h]

  v5 = 0LL;
  v9 = 1;
  v10 = *(_DWORD *)(*(_QWORD *)(a5 + 8) + 8LL);
  SecurityContext = (_DWORD *)IpSecGetSecurityContext((__int64)a2);
  if ( (unsigned int)IPSecIsSaSiteToSiteTunnelMode(a3) )
  {
    v9 = *(_DWORD *)(a3 + 368);
    v10 = *(_DWORD *)(a3 + 372);
  }
  if ( (*SecurityContext & 0x8000000) != 0 && (unsigned int)IppGetMaxBatchSize() )
  {
    IPSecPacketClearContextRcvPass1((__int64)a2);
    if ( (*SecurityContext & 0x20000000) != 0 )
    {
      NetioReferenceNetBufferList((__int64)a2);
      IppInspectInjectReceiveEx(a4, v9, v10, 0, a2, 1, v17, 0, 0);
      goto LABEL_13;
    }
    v12 = IPsecAddRecvPacketToTunnelPacketQueue((__int64)a2, (volatile signed __int32 *)a3, a4, v9, v10);
    goto LABEL_10;
  }
  v13 = (NET_BUFFER_LIST *)NetioAllocateAndReferenceCloneNetBufferList((__int64)a2, 0LL);
  v15 = v13;
  if ( !v13 )
  {
    v12 = WfpReportAppErrorAsNtStatus(v14, "IPSecNlReceiveDeTunneledDatagram", -1073741670);
LABEL_10:
    v5 = v12;
    goto LABEL_13;
  }
  v13->NetBufferListInfo[0] = 0LL;
  v5 = WfpSignalIPsecDecryptComplete(v13, a4, *(_DWORD *)(*(_QWORD *)(a5 + 8) + 8LL));
  if ( !v5 )
  {
    return v5;
  }
  v5 = 0LL;
  IppInspectInjectReceive(a4, v9, v10, 0, v15);
LABEL_13:
  if ( v5 )
  {
    WfpReportErrorIPSec(v5, "IPSecNlReceiveDeTunneledDatagram", 917LL);
  }
  return v5;
}
