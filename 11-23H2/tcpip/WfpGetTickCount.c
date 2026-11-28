/*
 * XREFs of WfpGetTickCount @ 0x1C008582C
 * Callers:
 *     IPSecCheckLifetime @ 0x1C0257368 (IPSecCheckLifetime.c)
 *     IPSecHandlePossibleUdpIdle @ 0x1C025932C (IPSecHandlePossibleUdpIdle.c)
 *     IPSecSignalPacketCompleteInbound @ 0x1C025A4F0 (IPSecSignalPacketCompleteInbound.c)
 *     IPSecSignalPacketCompleteOutbound @ 0x1C025A66C (IPSecSignalPacketCompleteOutbound.c)
 *     IPsecHandleAuthFailureInbound @ 0x1C025AEA0 (IPsecHandleAuthFailureInbound.c)
 *     IPsecHandleSALookupFailure @ 0x1C025AFFC (IPsecHandleSALookupFailure.c)
 *     IPsecVerifyPerConnectionThrottle @ 0x1C025B944 (IPsecVerifyPerConnectionThrottle.c)
 *     IPsecVerifyThrottle @ 0x1C025B9B8 (IPsecVerifyThrottle.c)
 *     IPSecOptionalProcessSaIdle @ 0x1C025DE60 (IPSecOptionalProcessSaIdle.c)
 *     IPSecReapSa @ 0x1C025DF40 (IPSecReapSa.c)
 *     IPSecSetupSaLifetime @ 0x1C025E1AC (IPSecSetupSaLifetime.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C02622D4 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPsecCreateFwdStateHelper @ 0x1C0269878 (IPsecCreateFwdStateHelper.c)
 *     IPsecUpdateFwdStateForAllowedPkt @ 0x1C026AA94 (IPsecUpdateFwdStateForAllowedPkt.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C026AD80 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPsecUpdateActivityLevel @ 0x1C026E8DC (IPsecUpdateActivityLevel.c)
 *     IdpProcessStateLookup @ 0x1C02739B4 (IdpProcessStateLookup.c)
 *     IdpVerifyIdleCallback @ 0x1C0273B90 (IdpVerifyIdleCallback.c)
 *     IdpQosCreateFlow @ 0x1C0273D00 (IdpQosCreateFlow.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1C02743FC (IdpQosSetFlowOnInboundPkt.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C02745C0 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     <none>
 */

unsigned __int64 WfpGetTickCount()
{
  return MEMORY[0xFFFFF78000000008] / 0x2710uLL;
}
