/*
 * XREFs of IpSecOutboundPktTunnelProcessingCommon
 * Callers:
 *     IppLoopbackEnqueue
 *     IpSecFwPacketsProcessing
 *     IPSecProcessAsyncPendComplete
 *     IPsecProcessOutboundFragList
 *     Ipv4pFragmentPacketHelper
 *     Ipv6pFragmentPacketHelper
 * Callees:
 *     __security_check_cookie
 *     IppGetMaxBatchSize
 *     IPSecCleanupOutboundPacketState
 *     IPSecDeRefSa
 *     IPSecFireDiagEvent
 *     IPSecGetIPHeaderFromNetBuffer
 *     IpSecGetSecurityContext
 *     IPSecNlSendTunnelDatagram
 *     IPSecRefOffloadParams
 */

__int64 __fastcall IpSecOutboundPktTunnelProcessingCommon(int a1, int a2, NET_BUFFER_LIST *a3, int a4)
{
  int v8; // esi
  __int64 SecurityContext; // rax
  _NET_BUFFER *FirstNetBuffer; // rcx
  __int64 v11; // rbx
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  _BYTE *IPHeaderFromNetBuffer; // rax
  __int64 v16; // rdx
  _BYTE *v17; // r14
  __int64 v19; // [rsp+30h] [rbp-79h]
  volatile signed __int32 *v20; // [rsp+50h] [rbp-59h] BYREF
  _OWORD v21[4]; // [rsp+60h] [rbp-49h] BYREF
  _OWORD v22[2]; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v23; // [rsp+C0h] [rbp+17h]

  memset(v22, 0, sizeof(v22));
  v23 = 0LL;
  v8 = 0;
  SecurityContext = IpSecGetSecurityContext((__int64)a3);
  FirstNetBuffer = a3->FirstNetBuffer;
  v11 = SecurityContext;
  v12 = *(_OWORD *)(SecurityContext + 24);
  v21[0] = *(_OWORD *)(SecurityContext + 8);
  v13 = *(_OWORD *)(SecurityContext + 40);
  v21[1] = v12;
  v14 = *(_OWORD *)(SecurityContext + 56);
  v21[2] = v13;
  v21[3] = v14;
  IPHeaderFromNetBuffer = IPSecGetIPHeaderFromNetBuffer(FirstNetBuffer, v22, a1);
  v16 = *(_QWORD *)(v11 + 616);
  v17 = IPHeaderFromNetBuffer;
  v20 = (volatile signed __int32 *)v16;
  if ( !v16 )
  {
    return 1LL;
  }
  if ( (*(_DWORD *)v11 & 0x4000000) != 0 && *(_QWORD *)(v11 + 624) == *(_QWORD *)(v16 + 336) )
  {
    IPSecFireDiagEvent((int *)v21, 0LL, 0LL, 1, 0, -1073741811, (__int64)a3);
    return 1LL;
  }
  else
  {
    IPSecRefOffloadParams(14LL, (volatile signed __int32 *)v16);
    if ( a4 && (*(_DWORD *)v11 & 0x8000000) != 0 && (unsigned int)IppGetMaxBatchSize() )
    {
      v8 = 1;
    }
    IPSecCleanupOutboundPacketState((__int64)a3);
    if ( a4 )
    {
      a3->NetBufferListInfo[4] = 0LL;
    }
    if ( v17 )
    {
      IPSecNlSendTunnelDatagram((__int64)gIPSecNPIClientInfo, (__int64)a3, (__int64)v20, v21, v17, a1, v19, a2, v8);
    }
    IPSecDeRefSa(14LL, &v20);
    return 3LL;
  }
}
