/*
 * XREFs of IpSecGetSecurityContext
 * Callers:
 *     IdpShouldSkipClassifyV4
 *     IdpShouldSkipClassifyV6
 *     InetChecksumDatagramAf
 *     IppFragmentPackets
 *     IppPacketizeDatagrams
 *     IppReceiveHeadersHelper
 *     IppTransformIPsecPacket
 *     IPSecAddSendDatagramToTunnelPacketQueue
 *     IpSecAhCompleteInbound
 *     IpSecAhCompleteOutbound
 *     IpSecAhProcessAuthenticationData
 *     IpSecAhProcessData
 *     IPSecAhProcessDataInbound
 *     IPSecAhProcessDataOutbound
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext
 *     IPsecCacheTLShimEpoch
 *     IPSecCleanupInboundPacketState
 *     IPSecCleanupOutboundPacketState
 *     IPSecCleanupPacketState
 *     IPSecDeepCopyPacket
 *     IpSecDisableProtocolChecksum
 *     IPSecDoCommonPerTransformInitInboundProcessing
 *     IPSecDoCommonPerTransformInitOutboundProcessing
 *     IPsecDoesIPsecInterfereWithL4Xsum
 *     IPSecDoesReceivePacketNeedTransportClassification
 *     IPSecDoesReceivePacketNeedTunnelClassification
 *     IPSecDoesSendPacketNeedTunnelClassification
 *     IPsecDoPendCtxt5TuplesMatch
 *     IpSecEspAuthCompleteInbound
 *     IpSecEspAuthInbound
 *     IpSecEspCompleteOutbound
 *     IpSecEspDecryptCompleteInbound
 *     IpSecEspDecryptInbound
 *     IpSecEspLsoPacketProcessing
 *     IpSecEspProcessOutbound
 *     IPsecFwAddFlowContext
 *     IpSecFwPacketsProcessing
 *     IPsecGetCachedTLShimEpoch
 *     IPSecGetCryptoProcessedLength
 *     IPsecGetEspTrailerFromNblInfo
 *     IpSecGetPacketInformation
 *     IpSecGetSendUdpEspEncapsulationPorts
 *     IpSecGetSessionInformation
 *     IPSecInboundAcceptAuthorizeCalloutClassify
 *     IPSecInboundTransportFilterCalloutClassifyCommon
 *     IPSecInboundTunnelFilterCalloutClassifyCommon
 *     IPSecInboundTunnelFwdPathProcessing
 *     IpSecNLFramedPacketIndication
 *     IPSecNlReceiveDeTunneledDatagram
 *     IPSecNlSendTunnelDatagram
 *     IPSecNlSendTunnelDatagramBatched
 *     IPSecNsProcessInboundSecurePacket
 *     IPSecNsProcessOutboundSecurePacketList
 *     IPsecOffloadFixupOutboundPadLengthForL4Xsum
 *     IPSecOffloadReceiveSetupIndication
 *     IPSecOffloadSendSetupIndication
 *     IpSecOutboundPktTunnelProcessingCommon
 *     IPSecOutboundTransportFilterCalloutClassifyCommon
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon
 *     IPSecPacketClearContextRcvPass1
 *     IPSecPacketClearContextSendPass2
 *     IPSecPacketIsContextRcvPass1
 *     IPSecPacketIsContextSendPass2
 *     IPSecPacketSetContextRcvPass1
 *     IPsecPacketStateCloneInbound
 *     IPsecPacketStateCloneOutbound
 *     IPSecPendOrCopyPacket
 *     IPsecPopulateAleDiscardState
 *     IPSecProcessAsyncPendComplete
 *     IPSecProcessNdisReceiveOffloadInfoV2
 *     IPSecProcessNdisSendOffloadInfoV2
 *     IPsecProcessOutboundFragList
 *     IPsecReceiveSecureNbl
 *     IPSecRecvPacketBatched
 *     IPSecRecvTunnelDatagramBatched
 *     IPSecSendSideAleProcessing
 *     IPSecSetupTunnelSendInjectionContext
 *     IpSecShouldReclassifyPacketInbound
 *     IpSecShouldReclassifyPacketOutbound
 *     IPSecSignalPacketCompleteInbound
 *     IPSecSignalTransformCompleteInbound
 *     IpSecTlPacketsInProcessing
 *     IpSecTlPacketsOutProcessing
 *     IPSecUnPendPacket
 *     IPsecVerifyFragment
 *     ProcessInboundTransportLayerClassify
 *     ProcessIPsecNattTransportLayerReclassifyInbound
 *     ProcessOutboundTransportLayerClassify
 *     WfpIsSuppressRst
 * Callees:
 *     <none>
 */

__int64 __fastcall IpSecGetSecurityContext(__int64 a1)
{
  _QWORD *v1; // rax

  v1 = (_QWORD *)WfpNblInfoGet(a1);
  if ( !v1 || v1 == MmBadPointer )
  {
    return 0LL;
  }
  else
  {
    return v1[3];
  }
}
