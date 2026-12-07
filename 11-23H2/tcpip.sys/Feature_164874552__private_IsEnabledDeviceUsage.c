/*
 * XREFs of Feature_164874552__private_IsEnabledDeviceUsage
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue
 * Callees:
 *     Feature_164874552__private_IsEnabledFallback
 */

__int64 Feature_164874552__private_IsEnabledDeviceUsage()
{
  if ( (Feature_164874552__private_featureState & 0x10) != 0 )
  {
    return Feature_164874552__private_featureState & 1;
  }
  else
  {
    return Feature_164874552__private_IsEnabledFallback((unsigned int)Feature_164874552__private_featureState, 3);
  }
}
