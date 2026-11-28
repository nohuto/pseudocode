/*
 * XREFs of WfpAleDereferenceEndpoint @ 0x1C0069AF0
 * Callers:
 *     WfpAleMatchStatefulEndpoint @ 0x1C000BE40 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleFastUdpInspection @ 0x1C000CF70 (WfpAleFastUdpInspection.c)
 *     WfpAleReauthorizeInboundConnection @ 0x1C000EE8C (WfpAleReauthorizeInboundConnection.c)
 *     WfpAleAuthorizeAccept @ 0x1C0010CF0 (WfpAleAuthorizeAccept.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0013880 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0015B68 (WfpAlepAuthorizeReceive.c)
 *     WfpAleAuthorizeReceive @ 0x1C0016D4C (WfpAleAuthorizeReceive.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C005D710 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C0065F80 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C0068A68 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     UdpCloseEndpoint @ 0x1C0069CB8 (UdpCloseEndpoint.c)
 *     WfpAleStreamLayerChanged @ 0x1C00A0498 (WfpAleStreamLayerChanged.c)
 *     WfpAleRequestEndpointDeleteNotification @ 0x1C00A9BF0 (WfpAleRequestEndpointDeleteNotification.c)
 *     WfpAleSetUdpCachedRemoteEndpoint @ 0x1C00B3488 (WfpAleSetUdpCachedRemoteEndpoint.c)
 *     WfpAleCancelEndpointDeleteNotification @ 0x1C00CEEA0 (WfpAleCancelEndpointDeleteNotification.c)
 *     WfpAleReleaseEndpointContext @ 0x1C00CF5C0 (WfpAleReleaseEndpointContext.c)
 *     ProcessNDRecvControlIcmp @ 0x1C014BEF4 (ProcessNDRecvControlIcmp.c)
 *     WfpDestroyNextHopCtxt @ 0x1C014C970 (WfpDestroyNextHopCtxt.c)
 *     WfpAleReleaseAsyncCompletionLocalContext @ 0x1C01545E0 (WfpAleReleaseAsyncCompletionLocalContext.c)
 *     AleInspectRequestIsProxyConnection @ 0x1C01557B4 (AleInspectRequestIsProxyConnection.c)
 *     AleProxiedEndpointDereferenceEndpoint @ 0x1C0155A90 (AleProxiedEndpointDereferenceEndpoint.c)
 *     AlepReleaseBindRequestInspectContext @ 0x1C0157670 (AlepReleaseBindRequestInspectContext.c)
 *     AlepReleaseConnectRequestInspectContext @ 0x1C01576E0 (AlepReleaseConnectRequestInspectContext.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x1C0158290 (WfpAleEDPPolicyChangedForProcess.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C0158E64 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAlepQuerySecurity @ 0x1C0159A08 (WfpAlepQuerySecurity.c)
 *     WfpAlepSecureSocketAddComplete @ 0x1C0159FD0 (WfpAlepSecureSocketAddComplete.c)
 *     WfpAleEdgeTraversalQuery @ 0x1C015A800 (WfpAleEdgeTraversalQuery.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C015AF0C (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C015CA40 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepAuthorizeListenSecureCompletion @ 0x1C015D000 (WfpAlepAuthorizeListenSecureCompletion.c)
 *     WfpAleProcessEndpointPropertiesQuery @ 0x1C0164170 (WfpAleProcessEndpointPropertiesQuery.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C025E0C4 (IPSecDestroyOutboundSessionContextEx.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C006A824 (WfpAleDecrementWaitRef.c)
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
