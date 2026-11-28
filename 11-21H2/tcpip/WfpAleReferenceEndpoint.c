/*
 * XREFs of WfpAleReferenceEndpoint @ 0x1C0087CD8
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C0008194 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0009C80 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0012C20 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0013880 (WfpAlepAuthorizeAccept.c)
 *     WfpAleAuthorizeConnect @ 0x1C0049DAC (WfpAleAuthorizeConnect.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C005D710 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleAuthorizeSend @ 0x1C0060110 (WfpAleAuthorizeSend.c)
 *     WfpAleFindRemoteEndpoint @ 0x1C00866EC (WfpAleFindRemoteEndpoint.c)
 *     WfpAleForceReclassifyLayer @ 0x1C009F7A0 (WfpAleForceReclassifyLayer.c)
 *     WfpAleStreamLayerChanged @ 0x1C00A0498 (WfpAleStreamLayerChanged.c)
 *     WfpAleAcquireEndpoint @ 0x1C00A9D64 (WfpAleAcquireEndpoint.c)
 *     WfpAleInsertEndpoint @ 0x1C00ADC4C (WfpAleInsertEndpoint.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00CDFDC (TlShimDiscoverPhysicalNexthopInterface.c)
 *     AleProxiedEndpointReferenceEndpoint @ 0x1C0155BD0 (AleProxiedEndpointReferenceEndpoint.c)
 *     AlepDuplicateBindRequestInspectContext @ 0x1C01571F0 (AlepDuplicateBindRequestInspectContext.c)
 *     AlepDuplicateConnectRequestInspectContext @ 0x1C01573F0 (AlepDuplicateConnectRequestInspectContext.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C0158E64 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleSecureSocketAdd @ 0x1C0159510 (WfpAleSecureSocketAdd.c)
 *     WfpAlepSecureSocketAddAsync @ 0x1C0159D60 (WfpAlepSecureSocketAddAsync.c)
 *     WfpAlepInsertEntryIntoLruList @ 0x1C015B400 (WfpAlepInsertEntryIntoLruList.c)
 *     WfpAleCompleteOperation @ 0x1C015BCD0 (WfpAleCompleteOperation.c)
 *     WfpAlePendOperation @ 0x1C015C300 (WfpAlePendOperation.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C024FE80 (IPsecPacketStateCloneOutbound.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0256464 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecPopulateOutboundSessionSecurityContextCommon @ 0x1C0256C88 (IPSecPopulateOutboundSessionSecurityContextCommon.c)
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
