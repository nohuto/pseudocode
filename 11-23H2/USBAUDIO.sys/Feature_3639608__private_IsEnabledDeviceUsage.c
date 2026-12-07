/*
 * XREFs of Feature_3639608__private_IsEnabledDeviceUsage
 * Callers:
 *     USBHwSyncGetStringDescriptor
 * Callees:
 *     Feature_3639608__private_IsEnabledFallback
 */

__int64 Feature_3639608__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3639608__private_featureState & 0x10) != 0 )
  {
    return Feature_3639608__private_featureState & 1;
  }
  else
  {
    return Feature_3639608__private_IsEnabledFallback(Feature_3639608__private_featureState, 3);
  }
}
