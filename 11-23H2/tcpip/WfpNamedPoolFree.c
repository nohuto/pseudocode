/*
 * XREFs of WfpNamedPoolFree @ 0x1C00AD0D8
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0057530 (WfpTlShimInspectRecvTcpDatagram.c)
 *     IPSecDeRefItomIf @ 0x1C009E82C (IPSecDeRefItomIf.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00AF8F8 (WfpTlShimInspectSendTcpDatagram.c)
 *     TlShimDirectClassify @ 0x1C00AFED0 (TlShimDirectClassify.c)
 *     WfpIsLayerOffloadPossible @ 0x1C00B0F78 (WfpIsLayerOffloadPossible.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C00B13E4 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C00B71D0 (ProcessOutboundTransportLayerClassify.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C00B7788 (ProcessInboundTransportLayerClassify.c)
 *     WfpAleFreePeerTargetName @ 0x1C00BF964 (WfpAleFreePeerTargetName.c)
 *     InetStartInspectionModule @ 0x1C00C4FAC (InetStartInspectionModule.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x1C00CE5C0 (WfpAleEDPPolicyChangedForProcess.c)
 *     WfpAleFreeAleIpsecContext @ 0x1C00DE6C0 (WfpAleFreeAleIpsecContext.c)
 *     InetStopInspectionModule @ 0x1C015AFB0 (InetStopInspectionModule.c)
 *     WfpAddRemovePerProcessorContexts @ 0x1C015C2BC (WfpAddRemovePerProcessorContexts.c)
 *     WfpPacketQueueDestroy @ 0x1C015F064 (WfpPacketQueueDestroy.c)
 *     WfpPacketQueueIndicationWorkerFwd @ 0x1C015F254 (WfpPacketQueueIndicationWorkerFwd.c)
 *     WfpPacketQueueIndicationWorkerRcv @ 0x1C015F320 (WfpPacketQueueIndicationWorkerRcv.c)
 *     WfpQueueInjectionComplete @ 0x1C015F620 (WfpQueueInjectionComplete.c)
 *     WfpQueueRcvPacket @ 0x1C015F680 (WfpQueueRcvPacket.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1C0163DF4 (WfpAleDuplicateAleIpsecContext.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C01640F0 (WfpAleTransferAleIpsecContext.c)
 *     IPSecInitiateTransportKeying @ 0x1C01A27D0 (IPSecInitiateTransportKeying.c)
 *     IPsecCopyTrafficSelectorsToInternal @ 0x1C01A6BB0 (IPsecCopyTrafficSelectorsToInternal.c)
 *     IPsecStartOffloadWorker @ 0x1C01A6F30 (IPsecStartOffloadWorker.c)
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x1C01A735C (IPSecCopySecurityRealmIdToAleIPsecContext.c)
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C01A794C (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 *     WfpAleRemoveSecurityRealmIdFromEndpoint @ 0x1C01A7FDC (WfpAleRemoveSecurityRealmIdFromEndpoint.c)
 *     WfpAleSetSecurityRealmIdOnEndpoint @ 0x1C01A8064 (WfpAleSetSecurityRealmIdOnEndpoint.c)
 *     IPSecDetermineSaMatchOutbound @ 0x1C01A96F0 (IPSecDetermineSaMatchOutbound.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C01AA1D4 (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x1C01AA2FC (IPSecInsertInS2STunnelInterfaceTable.c)
 *     WfpGetMD5HashBytes @ 0x1C01AE324 (WfpGetMD5HashBytes.c)
 *     IPSecCreateCleartextPendCtxt @ 0x1C025840C (IPSecCreateCleartextPendCtxt.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C0259D38 (IPSecProcessAsyncPendComplete.c)
 *     IPSecProcessAsyncPendCompleteCallback @ 0x1C025A080 (IPSecProcessAsyncPendCompleteCallback.c)
 *     IPsecHandleSALookupFailure @ 0x1C025AFFC (IPsecHandleSALookupFailure.c)
 *     IPsecQueueAsyncPendComplete @ 0x1C025B78C (IPsecQueueAsyncPendComplete.c)
 *     IPSecCleanupSaSecurityOperationCryptoInfo @ 0x1C025CBB8 (IPSecCleanupSaSecurityOperationCryptoInfo.c)
 *     IPSecDestroyFlowHandleList @ 0x1C025D36C (IPSecDestroyFlowHandleList.c)
 *     IPSecDestroySa @ 0x1C025D3FC (IPSecDestroySa.c)
 *     IPsecDeleteSeqRange @ 0x1C025F53C (IPsecDeleteSeqRange.c)
 *     IPsecFreeIPsecId @ 0x1C025F578 (IPsecFreeIPsecId.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C02628C8 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 *     IPSecDestroyHashTable @ 0x1C0266D48 (IPSecDestroyHashTable.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x1C0269C14 (IPsecDestroyFwdStateTokenInfo.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C026BC64 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 *     IPSecDeallocateOffloadSaAdd @ 0x1C026D24C (IPSecDeallocateOffloadSaAdd.c)
 *     IPSecDeallocateOffloadSaDelete @ 0x1C026D288 (IPSecDeallocateOffloadSaDelete.c)
 *     IPSecPlumbSa @ 0x1C026DA30 (IPSecPlumbSa.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C026DD30 (IPSecRebalanceOffloadedSas.c)
 *     IPSecUnplumbHw @ 0x1C026E090 (IPSecUnplumbHw.c)
 *     IPSecUnplumbSa @ 0x1C026E1F0 (IPSecUnplumbSa.c)
 *     IPsecRemoveFromSaList @ 0x1C026E75C (IPsecRemoveFromSaList.c)
 *     IPsecStartOffloadHeurestics @ 0x1C026E7E4 (IPsecStartOffloadHeurestics.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpNamedPoolFree(ULONG Tag, PVOID *a2)
{
  __int64 result; // rax

  if ( *a2 )
    ExFreePoolWithTag(*a2, Tag);
  result = 0xBADBADFABADBADFAuLL;
  *a2 = (PVOID)0xBADBADFABADBADFALL;
  return result;
}
