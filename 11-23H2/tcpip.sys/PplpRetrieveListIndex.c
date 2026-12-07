/*
 * XREFs of PplpRetrieveListIndex
 * Callers:
 *     AleEdgeIFsCleanup
 *     FlpCreateGroup
 *     FlpDeleteGroupUnderLock
 *     FlpSerializedNdisRequestUnderLock
 *     FlpSerializedNdisRequestWorkerRoutine
 *     FltAllocateAndCopyDlAddressForNblHelper
 *     FltFreeDlAddressForNblChainHelper
 *     InetStartInspectionModule
 *     InetStopInspectionModule
 *     IppCleanupForwardPathPrimitive
 *     IppCleanupPathPrimitive
 *     IppCreateForwardPath
 *     IppGarbageCollectPaths
 *     IppInspectInjectForward
 *     IppSendDatagramsCommon
 *     IppValidatePaths
 *     IPSecDestroyInboundPacketContext
 *     IPSecDestroyOutboundSessionContextEx
 *     NdkpiAccept
 *     NdkpiBuildLAM
 *     ndkpiCloseCompletionCore
 *     NdkpiCompleteConnect
 *     NdkpiConnect
 *     NdkpiConnectEventCallback
 *     NdkpiConnectWithSharedEndpoint
 *     ndkpiCreateCompletionCore
 *     NdkpiCreateConnector
 *     NdkpiCreateCq
 *     NdkpiCreateListener
 *     NdkpiCreateMr
 *     NdkpiCreateMw
 *     NdkpiCreatePd
 *     NdkpiCreateQp
 *     NdkpiCreateQpWithSrq
 *     NdkpiCreateSharedEndpoint
 *     NdkpiCreateSrq
 *     NdkpiDeregisterMr
 *     NdkpiDisconnect
 *     NdkpiInitializeFastRegisterMr
 *     NdkpiListen
 *     NdkpiModifySrq
 *     NdkpiRegisterMr
 *     ndkpiRequestCompletionCore
 *     NdkpiResizeCq
 *     PplFreeToLookasideList
 *     RawCreateMessageIndication
 *     RawEndMessageIndication
 *     RawEndSendMessages
 *     RawSendMessagesOnPathCreation
 *     TcpCleanupSynTcb
 *     TcpCovetNetBufferListAndEnqueueInput
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndConnectTcb
 *     TcpCreateSynTcb
 *     TcpDeliverDataToClient
 *     TcpDestroyMdlChain
 *     TcpEnqueueTcbInput
 *     TcpFlushTcbInput
 *     TcpFreeSendCompletions
 *     TcpPushRequestReceive
 *     TcpRemoveTcbTuple
 *     TcpRemoveTimewaitTcbTuple
 *     TcpSelectWildcardPort
 *     TcpSendTrackerCreateTransmit
 *     TcpSendTrackerFreeTransmit
 *     TcpTcbReassemblyFreeHeader
 *     TlShimDirectClassify
 *     UdpDeleteMessageIndication
 *     WfpAddRemovePerProcessorContexts
 *     WfpAleAcquireFqbnFromToken
 *     WfpAleAcquirePackageIdentityFromToken
 *     WfpAleAcquireTokenInformationFromToken
 *     WfpAleDereferenceSecureSocketPolicy
 *     WfpAleFreeCredentialInformation
 *     WfpAleFreeRemoteEndpoint
 *     WfpAleFreeTokenInformation
 *     WfpAleHandleSendCompletion
 *     WfpAleInitializeProcessNotification
 *     WfpAleInsertCredentialInformation
 *     WfpAleInsertPeerInformation
 *     WfpAleInsertProcessInformation
 *     WfpAleInsertRemoteEndpoint
 *     WfpAlepAuthorizeAccept
 *     WfpAlepAuthorizeConnect
 *     WfpAlepAuthorizeConnectCompletion
 *     WfpAlepAuthorizeConnectSecureCompletion
 *     WfpAlepAuthorizeListenCompletion
 *     WfpAlepAuthorizeListenSecureCompletion
 *     WfpAlepAuthorizePortCompletion
 *     WfpAlepAuthorizePortSecureCompletion
 *     WfpAlepAuthorizeRawCompletion
 *     WfpAlepAuthorizeReceive
 *     WfpAlepAuthorizeReceiveCompletion
 *     WfpAlepAuthorizeSend
 *     WfpAlepAuthorizeSendSecureCompletion
 *     WfpAlepEndpointCleanup
 *     WfpAlepFreePeerInformation
 *     WfpAlepReauthorizeInboundConnection
 *     WfpAlepSecureSocketAddComplete
 *     WfpAlepSecureSocketDeleteComplete
 *     WfpAlepTokenInformationCleanup
 *     WfpAleSecureSocketAdd
 *     WfpCreateProcessNotifyRoutine
 *     WfpProcessInTransportStackIndication
 *     WfpProcessOutTransportStackIndication
 *     WfpShimGetStorageForClassifyValues
 *     WfpShimReturnStorageForClassifyValues
 * Callees:
 *     PplpLazyInitializeLookasideList
 */

unsigned __int64 __fastcall PplpRetrieveListIndex(__int64 a1, int a2)
{
  unsigned __int64 v2; // rbx

  v2 = a1 + ((unsigned __int64)(unsigned int)(a2 + 1) << 7);
  if ( !*(_BYTE *)(v2 + 176) )
  {
    PplpLazyInitializeLookasideList(a1, v2 + 64);
  }
  return v2 + 64;
}
