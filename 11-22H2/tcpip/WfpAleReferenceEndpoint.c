/*
 * XREFs of WfpAleReferenceEndpoint @ 0x1C004E018
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C001FF60 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0027010 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAleForceReclassifyLayer @ 0x1C004DD80 (WfpAleForceReclassifyLayer.c)
 *     WfpAleInsertEndpoint @ 0x1C0050F14 (WfpAleInsertEndpoint.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0051F08 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeConnect @ 0x1C00530FC (WfpAlepAuthorizeConnect.c)
 *     WfpAleAcquireEndpoint @ 0x1C00598A4 (WfpAleAcquireEndpoint.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C005C580 (WfpProcessOutTransportStackIndication.c)
 *     WfpAleAuthorizeConnect @ 0x1C0069D88 (WfpAleAuthorizeConnect.c)
 *     WfpAleFindRemoteEndpoint @ 0x1C0084950 (WfpAleFindRemoteEndpoint.c)
 *     WfpAleStreamLayerChanged @ 0x1C0097F64 (WfpAleStreamLayerChanged.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00A7C60 (WfpAlepAuthorizeAccept.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00B33E8 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C00CDD20 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     AleProxiedEndpointReferenceEndpoint @ 0x1C0164830 (AleProxiedEndpointReferenceEndpoint.c)
 *     AlepDuplicateBindRequestInspectContext @ 0x1C0165E20 (AlepDuplicateBindRequestInspectContext.c)
 *     AlepDuplicateConnectRequestInspectContext @ 0x1C0166020 (AlepDuplicateConnectRequestInspectContext.c)
 *     WfpAleSecureSocketAdd @ 0x1C0167BC0 (WfpAleSecureSocketAdd.c)
 *     WfpAlepSecureSocketAddAsync @ 0x1C01683D8 (WfpAlepSecureSocketAddAsync.c)
 *     WfpAlepInsertEntryIntoLruList @ 0x1C0169A0C (WfpAlepInsertEntryIntoLruList.c)
 *     WfpAleCompleteOperation @ 0x1C016A2D0 (WfpAleCompleteOperation.c)
 *     WfpAlePendOperation @ 0x1C016A740 (WfpAlePendOperation.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C025A514 (IPsecPacketStateCloneOutbound.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0260994 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecPopulateOutboundSessionSecurityContextCommon @ 0x1C02611EC (IPSecPopulateOutboundSessionSecurityContextCommon.c)
 * Callees:
 *     <none>
 */

char __fastcall WfpAleReferenceEndpoint(__int64 a1, int a2)
{
  char v2; // r9
  char v3; // r10
  unsigned __int32 v4; // edx
  __int64 v6; // r8
  volatile signed __int32 *v7; // [rsp+8h] [rbp+8h]

  v2 = 1;
  if ( gAleDebugEnabled )
  {
    v6 = *(_QWORD *)(a1 + 152);
    if ( v6 != 0xBADBADFABADBADFAuLL )
      _InterlockedAdd((volatile signed __int32 *)(v6 + 4LL * a2), 1u);
  }
  v7 = (volatile signed __int32 *)(a1 + 128);
  v3 = *(_BYTE *)(a1 + 133);
  while ( 1 )
  {
    v4 = *v7;
    if ( (*v7 & 2) != 0 || (v4 & 1) == 0 && (v3 || v4 < 4) )
      break;
    if ( v4 == _InterlockedCompareExchange(v7, v4 + 4, v4) )
      return v2;
  }
  return 0;
}
