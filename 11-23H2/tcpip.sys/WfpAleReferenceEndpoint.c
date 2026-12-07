/*
 * XREFs of WfpAleReferenceEndpoint
 * Callers:
 *     AlepDuplicateBindRequestInspectContext
 *     AlepDuplicateConnectRequestInspectContext
 *     AleProxiedEndpointReferenceEndpoint
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon
 *     IPsecPacketStateCloneOutbound
 *     IPSecPopulateOutboundSessionSecurityContextCommon
 *     TlShimDiscoverPhysicalNexthopInterface
 *     WfpAleAcquireEndpoint
 *     WfpAleAuthorizeConnect
 *     WfpAleCompleteOperation
 *     WfpAleFindRemoteEndpoint
 *     WfpAleForceReclassifyLayer
 *     WfpAleInsertEndpoint
 *     WfpAleInsertRemoteEndpoint
 *     WfpAlepAuthorizeAccept
 *     WfpAlepAuthorizeConnect
 *     WfpAlePendOperation
 *     WfpAlepFindEndpointsForEDPPolicyChange
 *     WfpAlepFlowEstablishedNotification
 *     WfpAlepInsertEntryIntoLruList
 *     WfpAlepSecureSocketAddAsync
 *     WfpAleSecureSocketAdd
 *     WfpAleStreamLayerChanged
 *     WfpProcessInTransportStackIndication
 *     WfpProcessOutTransportStackIndication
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
    {
      _InterlockedAdd((volatile signed __int32 *)(v6 + 4LL * a2), 1u);
    }
  }
  v7 = (volatile signed __int32 *)(a1 + 128);
  v3 = *(_BYTE *)(a1 + 133);
  while ( 1 )
  {
    v4 = *v7;
    if ( (*v7 & 2) != 0 || (v4 & 1) == 0 && (v3 || v4 < 4) )
    {
      break;
    }
    if ( v4 == _InterlockedCompareExchange(v7, v4 + 4, v4) )
    {
      return v2;
    }
  }
  return 0;
}
