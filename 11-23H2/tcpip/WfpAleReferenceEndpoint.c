/*
 * XREFs of WfpAleReferenceEndpoint @ 0x1C004E7A8
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C001FFA0 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0027050 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAleForceReclassifyLayer @ 0x1C004E510 (WfpAleForceReclassifyLayer.c)
 *     WfpAleInsertEndpoint @ 0x1C00516A4 (WfpAleInsertEndpoint.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0052698 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeConnect @ 0x1C005388C (WfpAlepAuthorizeConnect.c)
 *     WfpAleAcquireEndpoint @ 0x1C005A024 (WfpAleAcquireEndpoint.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C005CD00 (WfpProcessOutTransportStackIndication.c)
 *     WfpAleAuthorizeConnect @ 0x1C006A608 (WfpAleAuthorizeConnect.c)
 *     WfpAleFindRemoteEndpoint @ 0x1C00852F0 (WfpAleFindRemoteEndpoint.c)
 *     WfpAleStreamLayerChanged @ 0x1C00986E4 (WfpAleStreamLayerChanged.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00A84E0 (WfpAlepAuthorizeAccept.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00B3D18 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C00CE650 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     AleProxiedEndpointReferenceEndpoint @ 0x1C01654A0 (AleProxiedEndpointReferenceEndpoint.c)
 *     AlepDuplicateBindRequestInspectContext @ 0x1C0166A90 (AlepDuplicateBindRequestInspectContext.c)
 *     AlepDuplicateConnectRequestInspectContext @ 0x1C0166C90 (AlepDuplicateConnectRequestInspectContext.c)
 *     WfpAleSecureSocketAdd @ 0x1C0168830 (WfpAleSecureSocketAdd.c)
 *     WfpAlepSecureSocketAddAsync @ 0x1C0169048 (WfpAlepSecureSocketAddAsync.c)
 *     WfpAlepInsertEntryIntoLruList @ 0x1C016A67C (WfpAlepInsertEntryIntoLruList.c)
 *     WfpAleCompleteOperation @ 0x1C016AF40 (WfpAleCompleteOperation.c)
 *     WfpAlePendOperation @ 0x1C016B3B0 (WfpAlePendOperation.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C025B514 (IPsecPacketStateCloneOutbound.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0261994 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecPopulateOutboundSessionSecurityContextCommon @ 0x1C02621EC (IPSecPopulateOutboundSessionSecurityContextCommon.c)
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
