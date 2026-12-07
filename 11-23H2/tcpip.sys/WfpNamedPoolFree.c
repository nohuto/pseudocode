/*
 * XREFs of WfpNamedPoolFree
 * Callers:
 *     InetStartInspectionModule
 *     InetStopInspectionModule
 *     IPSecCleanupSaSecurityOperationCryptoInfo
 *     IPSecCopySecurityRealmIdToAleIPsecContext
 *     IPsecCopyTrafficSelectorsToInternal
 *     IPSecCreateCleartextPendCtxt
 *     IPSecDeallocateOffloadSaAdd
 *     IPSecDeallocateOffloadSaDelete
 *     IPSecDeleteFromS2STunnelInterfaceTable
 *     IPsecDeleteSeqRange
 *     IPSecDeRefItomIf
 *     IPSecDestroyFlowHandleList
 *     IPsecDestroyFwdStateTokenInfo
 *     IPSecDestroyHashTable
 *     IPSecDestroySa
 *     IPSecDetermineSaMatchOutbound
 *     IPsecFreeIPsecId
 *     IPsecHandleSALookupFailure
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId
 *     IPSecInitiateTransportKeying
 *     IPSecInsertInS2STunnelInterfaceTable
 *     IPSecPlumbSa
 *     IPSecProcessAsyncPendComplete
 *     IPSecProcessAsyncPendCompleteCallback
 *     IPsecQueueAsyncPendComplete
 *     IPSecRebalanceOffloadedSas
 *     IPSecReleaseOwnerShipKeyModuleBlob
 *     IPsecRemoveFromSaList
 *     IPsecStartOffloadHeurestics
 *     IPsecStartOffloadWorker
 *     IPSecUnplumbHw
 *     IPSecUnplumbSa
 *     IPSecValidateNLInfoOnInboundTransportModePacket
 *     ProcessInboundTransportLayerClassify
 *     ProcessOutboundTransportLayerClassify
 *     TlShimDirectClassify
 *     WfpAddRemovePerProcessorContexts
 *     WfpAleCopySecurityRealmIdFromEndpoint
 *     WfpAleDuplicateAleIpsecContext
 *     WfpAleEDPPolicyChangedForProcess
 *     WfpAleFreeAleIpsecContext
 *     WfpAleFreePeerTargetName
 *     WfpAleRemoveSecurityRealmIdFromEndpoint
 *     WfpAleSetSecurityRealmIdOnEndpoint
 *     WfpAleTransferAleIpsecContext
 *     WfpGetMD5HashBytes
 *     WfpIsLayerOffloadPossible
 *     WfpPacketQueueDestroy
 *     WfpPacketQueueIndicationWorkerFwd
 *     WfpPacketQueueIndicationWorkerRcv
 *     WfpQueueInjectionComplete
 *     WfpQueueRcvPacket
 *     WfpTlShimInspectRecvTcpDatagram
 *     WfpTlShimInspectSendTcpDatagram
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpNamedPoolFree(ULONG Tag, PVOID *a2)
{
  __int64 result; // rax

  if ( *a2 )
  {
    ExFreePoolWithTag(*a2, Tag);
  }
  result = 0xBADBADFABADBADFAuLL;
  *a2 = (PVOID)0xBADBADFABADBADFALL;
  return result;
}
