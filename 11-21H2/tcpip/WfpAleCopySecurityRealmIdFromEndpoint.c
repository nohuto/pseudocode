/*
 * XREFs of WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C00CDCAA
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0080F50 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00CE732 (WfpTlShimInspectSendTcpDatagram.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C0148AB4 (ProcessInboundTransportLayerClassify.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C0149590 (ProcessOutboundTransportLayerClassify.c)
 *     TlShimDirectClassify @ 0x1C014D47C (TlShimDirectClassify.c)
 *     WfpIsLayerOffloadPossible @ 0x1C014E78C (WfpIsLayerOffloadPossible.c)
 *     IPSecInitiateTransportKeying @ 0x1C0194978 (IPSecInitiateTransportKeying.c)
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C0199820 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 *     IPSecDetermineSaMatchOutbound @ 0x1C019B5A4 (IPSecDetermineSaMatchOutbound.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C0257364 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     AleAcquireEndpointLockEx @ 0x1C006A7A8 (AleAcquireEndpointLockEx.c)
 *     WfpNamedPoolFree @ 0x1C007E37C (WfpNamedPoolFree.c)
 *     AleReleaseEndpointLock @ 0x1C0088FDC (AleReleaseEndpointLock.c)
 *     WfpBufferCopy @ 0x1C016EA6C (WfpBufferCopy.c)
 */

__int64 __fastcall WfpAleCopySecurityRealmIdFromEndpoint(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  PVOID *v3; // rsi
  __int64 v6; // rax
  struct _KLOCK_QUEUE_HANDLE v8; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0LL;
  v3 = (PVOID *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_DWORD *)a2 = 0;
  if ( a1 )
  {
    if ( (*(_DWORD *)(a1 + 200) & 0x4000) != 0 )
    {
      memset(&v8, 0, sizeof(v8));
      AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &v8, (__int64)"WfpAleCopySecurityRealmIdFromEndpoint");
      v6 = WfpBufferCopy(*(void **)(a1 + 272), *(unsigned int *)(a1 + 264));
      *(_DWORD *)a2 = *(_DWORD *)(a1 + 264);
      v2 = v6;
      AleReleaseEndpointLock(a1, &v8);
      if ( v2 )
      {
        WfpNamedPoolFree(0x52537049u, v3);
        *v3 = 0LL;
        *(_DWORD *)a2 = 0;
        WfpReportError(v2, (int)"WfpAleCopySecurityRealmIdFromEndpoint");
      }
    }
  }
  return v2;
}
