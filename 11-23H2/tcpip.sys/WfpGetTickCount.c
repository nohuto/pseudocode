/*
 * XREFs of WfpGetTickCount
 * Callers:
 *     IdpProcessStateLookup
 *     IdpQosCreateFlow
 *     IdpQosSetFlowOnInboundPkt
 *     IdpQosVerifyPerIPIdleCallback
 *     IdpVerifyIdleCallback
 *     IPSecCheckLifetime
 *     IPsecCreateFwdStateHelper
 *     IPsecHandleAuthFailureInbound
 *     IPSecHandlePossibleUdpIdle
 *     IPsecHandleSALookupFailure
 *     IPSecOptionalProcessSaIdle
 *     IPSecProcessClearTextOnInboundTransportFilter
 *     IPSecReapSa
 *     IPSecSetupSaLifetime
 *     IPSecSignalPacketCompleteInbound
 *     IPSecSignalPacketCompleteOutbound
 *     IPsecUpdateActivityLevel
 *     IPsecUpdateFwdStateForAllowedPkt
 *     IPsecVerifyFwdStateIdleCallback
 *     IPsecVerifyPerConnectionThrottle
 *     IPsecVerifyThrottle
 * Callees:
 *     <none>
 */

unsigned __int64 WfpGetTickCount()
{
  return *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL;
}
