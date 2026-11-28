/*
 * XREFs of WfpGetTickCount @ 0x1C0084E8C
 * Callers:
 *     IPSecCheckLifetime @ 0x1C0256368 (IPSecCheckLifetime.c)
 *     IPSecHandlePossibleUdpIdle @ 0x1C025832C (IPSecHandlePossibleUdpIdle.c)
 *     IPSecSignalPacketCompleteInbound @ 0x1C02594F0 (IPSecSignalPacketCompleteInbound.c)
 *     IPSecSignalPacketCompleteOutbound @ 0x1C025966C (IPSecSignalPacketCompleteOutbound.c)
 *     IPsecHandleAuthFailureInbound @ 0x1C0259EA0 (IPsecHandleAuthFailureInbound.c)
 *     IPsecHandleSALookupFailure @ 0x1C0259FFC (IPsecHandleSALookupFailure.c)
 *     IPsecVerifyPerConnectionThrottle @ 0x1C025A944 (IPsecVerifyPerConnectionThrottle.c)
 *     IPsecVerifyThrottle @ 0x1C025A9B8 (IPsecVerifyThrottle.c)
 *     IPSecOptionalProcessSaIdle @ 0x1C025CE60 (IPSecOptionalProcessSaIdle.c)
 *     IPSecReapSa @ 0x1C025CF40 (IPSecReapSa.c)
 *     IPSecSetupSaLifetime @ 0x1C025D1AC (IPSecSetupSaLifetime.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C02612D4 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPsecCreateFwdStateHelper @ 0x1C0268828 (IPsecCreateFwdStateHelper.c)
 *     IPsecUpdateFwdStateForAllowedPkt @ 0x1C0269A44 (IPsecUpdateFwdStateForAllowedPkt.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C0269D30 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPsecUpdateActivityLevel @ 0x1C026D88C (IPsecUpdateActivityLevel.c)
 *     IdpProcessStateLookup @ 0x1C02729B4 (IdpProcessStateLookup.c)
 *     IdpVerifyIdleCallback @ 0x1C0272B90 (IdpVerifyIdleCallback.c)
 *     IdpQosCreateFlow @ 0x1C0272D00 (IdpQosCreateFlow.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1C02733FC (IdpQosSetFlowOnInboundPkt.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C02735C0 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     <none>
 */

unsigned __int64 WfpGetTickCount()
{
  return MEMORY[0xFFFFF78000000008] / 0x2710uLL;
}
