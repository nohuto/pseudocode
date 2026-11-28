/*
 * XREFs of Feature_164874552__private_IsEnabledDeviceUsage @ 0x1C00D40A0
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C01A2E08 (IPsecAddRecvPacketToBatchingQueue.c)
 * Callees:
 *     Feature_164874552__private_IsEnabledFallback @ 0x1C00D40D8 (Feature_164874552__private_IsEnabledFallback.c)
 */

__int64 Feature_164874552__private_IsEnabledDeviceUsage()
{
  if ( (Feature_164874552__private_featureState & 0x10) != 0 )
    return Feature_164874552__private_featureState & 1;
  else
    return Feature_164874552__private_IsEnabledFallback((unsigned int)Feature_164874552__private_featureState, 3LL);
}
