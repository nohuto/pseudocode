/*
 * XREFs of Feature_3419043130__private_IsEnabledDeviceUsage
 * Callers:
 *     UsbDevice_EnableCompletion
 * Callees:
 *     Feature_3419043130__private_IsEnabledFallback
 */

__int64 Feature_3419043130__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3419043130__private_featureState & 0x10) != 0 )
  {
    return Feature_3419043130__private_featureState & 1;
  }
  else
  {
    return Feature_3419043130__private_IsEnabledFallback((unsigned int)Feature_3419043130__private_featureState, 3);
  }
}
