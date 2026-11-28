/*
 * XREFs of WfpAleDereferenceEndpoint @ 0x1C004DCF0
 * Callers:
 *     WfpAleFastUdpInspection @ 0x1C001DE60 (WfpAleFastUdpInspection.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C001E9B0 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleReauthorizeInboundConnection @ 0x1C0023C90 (WfpAleReauthorizeInboundConnection.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C004D800 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C004DBD4 (WfpAleEndpointTeardownHandler.c)
 *     UdpCloseEndpoint @ 0x1C004EF88 (UdpCloseEndpoint.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0051F08 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleRequestEndpointDeleteNotification @ 0x1C0059740 (WfpAleRequestEndpointDeleteNotification.c)
 *     WfpAleAuthorizeReceive @ 0x1C0063540 (WfpAleAuthorizeReceive.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0064068 (WfpAlepAuthorizeReceive.c)
 *     WfpAleStreamLayerChanged @ 0x1C0097F64 (WfpAleStreamLayerChanged.c)
 *     WfpAleAuthorizeAccept @ 0x1C00A3900 (WfpAleAuthorizeAccept.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00A7C60 (WfpAlepAuthorizeAccept.c)
 *     WfpAleSetUdpCachedRemoteEndpoint @ 0x1C00BDE6C (WfpAleSetUdpCachedRemoteEndpoint.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x1C00CDC90 (WfpAleEDPPolicyChangedForProcess.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C00CDD20 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleCancelEndpointDeleteNotification @ 0x1C00DD860 (WfpAleCancelEndpointDeleteNotification.c)
 *     WfpAleReleaseEndpointContext @ 0x1C00DE380 (WfpAleReleaseEndpointContext.c)
 *     ProcessNDRecvControlIcmp @ 0x1C015C5D8 (ProcessNDRecvControlIcmp.c)
 *     WfpDestroyNextHopCtxt @ 0x1C015D06C (WfpDestroyNextHopCtxt.c)
 *     WfpAleReleaseAsyncCompletionLocalContext @ 0x1C0163430 (WfpAleReleaseAsyncCompletionLocalContext.c)
 *     AleInspectRequestIsProxyConnection @ 0x1C0164628 (AleInspectRequestIsProxyConnection.c)
 *     AleProxiedEndpointDereferenceEndpoint @ 0x1C01646F0 (AleProxiedEndpointDereferenceEndpoint.c)
 *     AlepReleaseBindRequestInspectContext @ 0x1C01662E0 (AlepReleaseBindRequestInspectContext.c)
 *     AlepReleaseConnectRequestInspectContext @ 0x1C0166350 (AlepReleaseConnectRequestInspectContext.c)
 *     WfpAlepQuerySecurity @ 0x1C0168078 (WfpAlepQuerySecurity.c)
 *     WfpAlepSecureSocketAddComplete @ 0x1C0168640 (WfpAlepSecureSocketAddComplete.c)
 *     WfpAleEdgeTraversalQuery @ 0x1C0168E10 (WfpAleEdgeTraversalQuery.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C0169518 (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C016AE80 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepAuthorizeListenSecureCompletion @ 0x1C016B390 (WfpAlepAuthorizeListenSecureCompletion.c)
 *     WfpAleProcessEndpointPropertiesQuery @ 0x1C01726A4 (WfpAleProcessEndpointPropertiesQuery.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C02682FC (IPSecDestroyOutboundSessionContextEx.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C004FADC (WfpAleDecrementWaitRef.c)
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
