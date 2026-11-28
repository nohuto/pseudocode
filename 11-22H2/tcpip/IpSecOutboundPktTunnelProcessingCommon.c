/*
 * XREFs of IpSecOutboundPktTunnelProcessingCommon @ 0x1C025AE30
 * Callers:
 *     IppLoopbackEnqueue @ 0x1C0047740 (IppLoopbackEnqueue.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0047C20 (Ipv6pFragmentPacketHelper.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C0048B30 (Ipv4pFragmentPacketHelper.c)
 *     IPsecProcessOutboundFragList @ 0x1C01A30C8 (IPsecProcessOutboundFragList.c)
 *     IpSecFwPacketsProcessing @ 0x1C01A3500 (IpSecFwPacketsProcessing.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C0258D38 (IPSecProcessAsyncPendComplete.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005C540 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     IppGetMaxBatchSize @ 0x1C0191790 (IppGetMaxBatchSize.c)
 *     IPSecFireDiagEvent @ 0x1C01A7548 (IPSecFireDiagEvent.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C02562B6 (IPSecCleanupOutboundPacketState.c)
 *     IPSecDeRefSa @ 0x1C02563CA (IPSecDeRefSa.c)
 *     IPSecRefOffloadParams @ 0x1C0256490 (IPSecRefOffloadParams.c)
 *     IPSecGetIPHeaderFromNetBuffer @ 0x1C0257E9C (IPSecGetIPHeaderFromNetBuffer.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C02675F4 (IPSecNlSendTunnelDatagram.c)
 */

__int64 __fastcall IpSecOutboundPktTunnelProcessingCommon(int a1, __int64 a2, __int64 a3, int a4)
{
  __int64 SecurityContext; // rax
  struct _NET_BUFFER *v8; // rcx
  __int64 v9; // rbx
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  PVOID IPHeaderFromNetBuffer; // rax
  __int64 v14; // rdx
  PVOID v15; // r14
  volatile signed __int32 *v17; // [rsp+50h] [rbp-59h] BYREF
  _OWORD v18[4]; // [rsp+60h] [rbp-49h] BYREF
  _OWORD v19[2]; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v20; // [rsp+C0h] [rbp+17h]

  memset(v19, 0, sizeof(v19));
  v20 = 0LL;
  SecurityContext = IpSecGetSecurityContext(a3);
  v8 = *(struct _NET_BUFFER **)(a3 + 8);
  v9 = SecurityContext;
  v10 = *(_OWORD *)(SecurityContext + 24);
  v18[0] = *(_OWORD *)(SecurityContext + 8);
  v11 = *(_OWORD *)(SecurityContext + 40);
  v18[1] = v10;
  v12 = *(_OWORD *)(SecurityContext + 56);
  v18[2] = v11;
  v18[3] = v12;
  IPHeaderFromNetBuffer = IPSecGetIPHeaderFromNetBuffer(v8, v19, a1);
  v14 = *(_QWORD *)(v9 + 616);
  v15 = IPHeaderFromNetBuffer;
  v17 = (volatile signed __int32 *)v14;
  if ( !v14 )
    return 1LL;
  if ( (*(_DWORD *)v9 & 0x4000000) != 0 && *(_QWORD *)(v9 + 624) == *(_QWORD *)(v14 + 336) )
  {
    IPSecFireDiagEvent(v18, 0LL, 0LL, 1u, 0, -1073741811, a3);
    return 1LL;
  }
  else
  {
    IPSecRefOffloadParams(14LL, (volatile signed __int32 *)v14);
    if ( a4 && (*(_DWORD *)v9 & 0x8000000) != 0 )
      IppGetMaxBatchSize();
    IPSecCleanupOutboundPacketState(a3);
    if ( a4 )
      *(_QWORD *)(a3 + 176) = 0LL;
    if ( v15 )
      IPSecNlSendTunnelDatagram(gIPSecNPIClientInfo, a3, v17, v18, v15, a1);
    IPSecDeRefSa(14LL, &v17);
    return 3LL;
  }
}
