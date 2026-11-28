/*
 * XREFs of Feature_Servicing_LoopbackPacketDropIssue__private_IsEnabledDeviceUsage @ 0x1C00D3EAC
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C003F5A0 (IppDispatchSendPacketHelper.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C004850C (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppTranslateTransmitToReceiveOOBs @ 0x1C00AD3C8 (IppTranslateTransmitToReceiveOOBs.c)
 * Callees:
 *     Feature_Servicing_LoopbackPacketDropIssue__private_IsEnabledFallback @ 0x1C00D3EE4 (Feature_Servicing_LoopbackPacketDropIssue__private_IsEnabledFallback.c)
 */

__int64 Feature_Servicing_LoopbackPacketDropIssue__private_IsEnabledDeviceUsage()
{
  if ( (Feature_Servicing_LoopbackPacketDropIssue__private_featureState & 0x10) != 0 )
    return Feature_Servicing_LoopbackPacketDropIssue__private_featureState & 1;
  else
    return Feature_Servicing_LoopbackPacketDropIssue__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_LoopbackPacketDropIssue__private_featureState,
             3LL);
}
