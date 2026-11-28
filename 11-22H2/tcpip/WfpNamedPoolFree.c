/*
 * XREFs of WfpNamedPoolFree @ 0x1C00AC858
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0056DA0 (WfpTlShimInspectRecvTcpDatagram.c)
 *     IPSecDeRefItomIf @ 0x1C009E0AC (IPSecDeRefItomIf.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00AEFC8 (WfpTlShimInspectSendTcpDatagram.c)
 *     TlShimDirectClassify @ 0x1C00AF5A0 (TlShimDirectClassify.c)
 *     WfpIsLayerOffloadPossible @ 0x1C00B0648 (WfpIsLayerOffloadPossible.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C00B0AB4 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C00B68A0 (ProcessOutboundTransportLayerClassify.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C00B6E58 (ProcessInboundTransportLayerClassify.c)
 *     WfpAleFreePeerTargetName @ 0x1C00BF034 (WfpAleFreePeerTargetName.c)
 *     InetStartInspectionModule @ 0x1C00C467C (InetStartInspectionModule.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x1C00CDC90 (WfpAleEDPPolicyChangedForProcess.c)
 *     WfpAleFreeAleIpsecContext @ 0x1C00DD980 (WfpAleFreeAleIpsecContext.c)
 *     InetStopInspectionModule @ 0x1C015A3F0 (InetStopInspectionModule.c)
 *     WfpAddRemovePerProcessorContexts @ 0x1C015B6FC (WfpAddRemovePerProcessorContexts.c)
 *     WfpPacketQueueDestroy @ 0x1C015E4A4 (WfpPacketQueueDestroy.c)
 *     WfpPacketQueueIndicationWorkerFwd @ 0x1C015E694 (WfpPacketQueueIndicationWorkerFwd.c)
 *     WfpPacketQueueIndicationWorkerRcv @ 0x1C015E760 (WfpPacketQueueIndicationWorkerRcv.c)
 *     WfpQueueInjectionComplete @ 0x1C015EA60 (WfpQueueInjectionComplete.c)
 *     WfpQueueRcvPacket @ 0x1C015EAC0 (WfpQueueRcvPacket.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1C0163184 (WfpAleDuplicateAleIpsecContext.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C0163480 (WfpAleTransferAleIpsecContext.c)
 *     IPSecInitiateTransportKeying @ 0x1C01A1A70 (IPSecInitiateTransportKeying.c)
 *     IPsecCopyTrafficSelectorsToInternal @ 0x1C01A5D30 (IPsecCopyTrafficSelectorsToInternal.c)
 *     IPsecStartOffloadWorker @ 0x1C01A60B0 (IPsecStartOffloadWorker.c)
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x1C01A64DC (IPSecCopySecurityRealmIdToAleIPsecContext.c)
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C01A6ACC (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 *     WfpAleRemoveSecurityRealmIdFromEndpoint @ 0x1C01A7128 (WfpAleRemoveSecurityRealmIdFromEndpoint.c)
 *     WfpAleSetSecurityRealmIdOnEndpoint @ 0x1C01A71B0 (WfpAleSetSecurityRealmIdOnEndpoint.c)
 *     IPSecDetermineSaMatchOutbound @ 0x1C01A8840 (IPSecDetermineSaMatchOutbound.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C01A9324 (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x1C01A944C (IPSecInsertInS2STunnelInterfaceTable.c)
 *     WfpGetMD5HashBytes @ 0x1C01AD474 (WfpGetMD5HashBytes.c)
 *     IPSecCreateCleartextPendCtxt @ 0x1C025740C (IPSecCreateCleartextPendCtxt.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C0258D38 (IPSecProcessAsyncPendComplete.c)
 *     IPSecProcessAsyncPendCompleteCallback @ 0x1C0259080 (IPSecProcessAsyncPendCompleteCallback.c)
 *     IPsecHandleSALookupFailure @ 0x1C0259FFC (IPsecHandleSALookupFailure.c)
 *     IPsecQueueAsyncPendComplete @ 0x1C025A78C (IPsecQueueAsyncPendComplete.c)
 *     IPSecCleanupSaSecurityOperationCryptoInfo @ 0x1C025BBB8 (IPSecCleanupSaSecurityOperationCryptoInfo.c)
 *     IPSecDestroyFlowHandleList @ 0x1C025C36C (IPSecDestroyFlowHandleList.c)
 *     IPSecDestroySa @ 0x1C025C3FC (IPSecDestroySa.c)
 *     IPsecDeleteSeqRange @ 0x1C025E53C (IPsecDeleteSeqRange.c)
 *     IPsecFreeIPsecId @ 0x1C025E578 (IPsecFreeIPsecId.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C02618C8 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 *     IPSecDestroyHashTable @ 0x1C0265D18 (IPSecDestroyHashTable.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x1C0268BC4 (IPsecDestroyFwdStateTokenInfo.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C026AC14 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 *     IPSecDeallocateOffloadSaAdd @ 0x1C026C1FC (IPSecDeallocateOffloadSaAdd.c)
 *     IPSecDeallocateOffloadSaDelete @ 0x1C026C238 (IPSecDeallocateOffloadSaDelete.c)
 *     IPSecPlumbSa @ 0x1C026C9E0 (IPSecPlumbSa.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C026CCE0 (IPSecRebalanceOffloadedSas.c)
 *     IPSecUnplumbHw @ 0x1C026D040 (IPSecUnplumbHw.c)
 *     IPSecUnplumbSa @ 0x1C026D1A0 (IPSecUnplumbSa.c)
 *     IPsecRemoveFromSaList @ 0x1C026D70C (IPsecRemoveFromSaList.c)
 *     IPsecStartOffloadHeurestics @ 0x1C026D794 (IPsecStartOffloadHeurestics.c)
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
