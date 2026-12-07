/*
 * XREFs of WfpAleDereferenceEndpoint
 * Callers:
 *     AleInspectRequestIsProxyConnection
 *     AlepReleaseBindRequestInspectContext
 *     AlepReleaseConnectRequestInspectContext
 *     AleProxiedEndpointDereferenceEndpoint
 *     IPSecDestroyOutboundSessionContextEx
 *     ProcessNDRecvControlIcmp
 *     UdpCloseEndpoint
 *     WfpAleAuthorizeAccept
 *     WfpAleAuthorizeReceive
 *     WfpAleCancelEndpointDeleteNotification
 *     WfpAleCloseRemoteEndpointConnection
 *     WfpAleEdgeTraversalQuery
 *     WfpAleEDPPolicyChangedForProcess
 *     WfpAleEndpointTeardownHandler
 *     WfpAleFastUdpInspection
 *     WfpAleInsertRemoteEndpoint
 *     WfpAleMatchStatefulEndpoint
 *     WfpAlepAuthorizeAccept
 *     WfpAlepAuthorizeCompletionCommon
 *     WfpAlepAuthorizeListenSecureCompletion
 *     WfpAlepAuthorizeReceive
 *     WfpAlepEndpointCleanupWorkQueueRoutine
 *     WfpAlepFindEndpointsForEDPPolicyChange
 *     WfpAlepQuerySecurity
 *     WfpAleProcessEndpointPropertiesQuery
 *     WfpAlepSecureSocketAddComplete
 *     WfpAleReauthorizeInboundConnection
 *     WfpAleReleaseAsyncCompletionLocalContext
 *     WfpAleReleaseEndpointContext
 *     WfpAleRequestEndpointDeleteNotification
 *     WfpAleSetUdpCachedRemoteEndpoint
 *     WfpAleStreamLayerChanged
 *     WfpDestroyNextHopCtxt
 * Callees:
 *     WfpAleDecrementWaitRef
 */

unsigned __int64 __fastcall WfpAleDereferenceEndpoint(__int64 a1, int a2)
{
  __int64 v3; // r8

  if ( gAleDebugEnabled )
  {
    v3 = *(_QWORD *)(a1 + 152);
    if ( v3 != 0xBADBADFABADBADFAuLL )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 4LL * a2));
    }
  }
  return WfpAleDecrementWaitRef(a1 + 128);
}
