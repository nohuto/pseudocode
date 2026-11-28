/*
 * XREFs of WfpGetTickCount @ 0x1C0086BD4
 * Callers:
 *     IPSecHandlePossibleUdpIdle @ 0x1C024DD10 (IPSecHandlePossibleUdpIdle.c)
 *     IPSecSignalPacketCompleteInbound @ 0x1C024EEA4 (IPSecSignalPacketCompleteInbound.c)
 *     IPSecSignalPacketCompleteOutbound @ 0x1C024F010 (IPSecSignalPacketCompleteOutbound.c)
 *     IPsecHandleAuthFailureInbound @ 0x1C024F814 (IPsecHandleAuthFailureInbound.c)
 *     IPsecHandleSALookupFailure @ 0x1C024F970 (IPsecHandleSALookupFailure.c)
 *     IPsecVerifyPerConnectionThrottle @ 0x1C02502A0 (IPsecVerifyPerConnectionThrottle.c)
 *     IPsecVerifyThrottle @ 0x1C0250314 (IPsecVerifyThrottle.c)
 *     IPSecCheckLifetime @ 0x1C0251450 (IPSecCheckLifetime.c)
 *     IPSecOptionalProcessSaIdle @ 0x1C02528E0 (IPSecOptionalProcessSaIdle.c)
 *     IPSecReapSa @ 0x1C02529D0 (IPSecReapSa.c)
 *     IPSecSetupSaLifetime @ 0x1C0252C58 (IPSecSetupSaLifetime.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C0256D70 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPsecCreateFwdStateHelper @ 0x1C025E688 (IPsecCreateFwdStateHelper.c)
 *     IPsecUpdateFwdStateForAllowedPkt @ 0x1C025F8A0 (IPsecUpdateFwdStateForAllowedPkt.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C025FB90 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPsecUpdateActivityLevel @ 0x1C0263720 (IPsecUpdateActivityLevel.c)
 *     IdpProcessStateLookup @ 0x1C02689B4 (IdpProcessStateLookup.c)
 *     IdpVerifyIdleCallback @ 0x1C0268B90 (IdpVerifyIdleCallback.c)
 *     IdpQosCreateFlow @ 0x1C0268CFC (IdpQosCreateFlow.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1C0269404 (IdpQosSetFlowOnInboundPkt.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C02695C0 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     <none>
 */

unsigned __int64 WfpGetTickCount()
{
  return MEMORY[0xFFFFF78000000008] / 0x2710uLL;
}
