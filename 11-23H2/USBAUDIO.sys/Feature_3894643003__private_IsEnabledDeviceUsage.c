/*
 * XREFs of Feature_3894643003__private_IsEnabledDeviceUsage
 * Callers:
 *     RegistryInitProductNameKey
 *     USBHwGetDeviceIDString
 *     USBParseGetMIDIJackStringFromDeviceID
 * Callees:
 *     Feature_3894643003__private_IsEnabledFallback
 */

__int64 Feature_3894643003__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3894643003__private_featureState & 0x10) != 0 )
  {
    return Feature_3894643003__private_featureState & 1;
  }
  else
  {
    return Feature_3894643003__private_IsEnabledFallback(Feature_3894643003__private_featureState, 3);
  }
}
