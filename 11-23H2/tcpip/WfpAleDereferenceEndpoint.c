/*
 * XREFs of WfpAleDereferenceEndpoint @ 0x1C004E480
 * Callers:
 *     WfpAleFastUdpInspection @ 0x1C001DEA0 (WfpAleFastUdpInspection.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C001E9F0 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleReauthorizeInboundConnection @ 0x1C0023CD0 (WfpAleReauthorizeInboundConnection.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C004DF90 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C004E364 (WfpAleEndpointTeardownHandler.c)
 *     UdpCloseEndpoint @ 0x1C004F718 (UdpCloseEndpoint.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0052698 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleRequestEndpointDeleteNotification @ 0x1C0059EC0 (WfpAleRequestEndpointDeleteNotification.c)
 *     WfpAleAuthorizeReceive @ 0x1C0063CB0 (WfpAleAuthorizeReceive.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00647D8 (WfpAlepAuthorizeReceive.c)
 *     WfpAleStreamLayerChanged @ 0x1C00986E4 (WfpAleStreamLayerChanged.c)
 *     WfpAleAuthorizeAccept @ 0x1C00A4080 (WfpAleAuthorizeAccept.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00A84E0 (WfpAlepAuthorizeAccept.c)
 *     WfpAleSetUdpCachedRemoteEndpoint @ 0x1C00BE79C (WfpAleSetUdpCachedRemoteEndpoint.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x1C00CE5C0 (WfpAleEDPPolicyChangedForProcess.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C00CE650 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleCancelEndpointDeleteNotification @ 0x1C00DE5A0 (WfpAleCancelEndpointDeleteNotification.c)
 *     WfpAleReleaseEndpointContext @ 0x1C00DF0C0 (WfpAleReleaseEndpointContext.c)
 *     ProcessNDRecvControlIcmp @ 0x1C015D198 (ProcessNDRecvControlIcmp.c)
 *     WfpDestroyNextHopCtxt @ 0x1C015DC2C (WfpDestroyNextHopCtxt.c)
 *     WfpAleReleaseAsyncCompletionLocalContext @ 0x1C01640A0 (WfpAleReleaseAsyncCompletionLocalContext.c)
 *     AleInspectRequestIsProxyConnection @ 0x1C0165298 (AleInspectRequestIsProxyConnection.c)
 *     AleProxiedEndpointDereferenceEndpoint @ 0x1C0165360 (AleProxiedEndpointDereferenceEndpoint.c)
 *     AlepReleaseBindRequestInspectContext @ 0x1C0166F50 (AlepReleaseBindRequestInspectContext.c)
 *     AlepReleaseConnectRequestInspectContext @ 0x1C0166FC0 (AlepReleaseConnectRequestInspectContext.c)
 *     WfpAlepQuerySecurity @ 0x1C0168CE8 (WfpAlepQuerySecurity.c)
 *     WfpAlepSecureSocketAddComplete @ 0x1C01692B0 (WfpAlepSecureSocketAddComplete.c)
 *     WfpAleEdgeTraversalQuery @ 0x1C0169A80 (WfpAleEdgeTraversalQuery.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C016A188 (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C016BAF0 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepAuthorizeListenSecureCompletion @ 0x1C016C000 (WfpAlepAuthorizeListenSecureCompletion.c)
 *     WfpAleProcessEndpointPropertiesQuery @ 0x1C0173314 (WfpAleProcessEndpointPropertiesQuery.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C026934C (IPSecDestroyOutboundSessionContextEx.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C005026C (WfpAleDecrementWaitRef.c)
 */

__int64 __fastcall WfpAleDereferenceEndpoint(__int64 a1, int a2)
{
  __int64 v3; // r8

  if ( gAleDebugEnabled )
  {
    v3 = *(_QWORD *)(a1 + 152);
    if ( v3 != 0xBADBADFABADBADFAuLL )
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 4LL * a2));
  }
  return WfpAleDecrementWaitRef(a1 + 128);
}
