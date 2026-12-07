/*
 * XREFs of Feature_1719921979__private_IsEnabledDeviceUsage
 * Callers:
 *     USBParseExtensionUnit
 *     USBParseFeatureUnit
 *     USBParseMIDIElement
 *     USBParseProcessUnit
 * Callees:
 *     Feature_1719921979__private_IsEnabledFallback
 */

__int64 Feature_1719921979__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1719921979__private_featureState & 0x10) != 0 )
  {
    return Feature_1719921979__private_featureState & 1;
  }
  else
  {
    return Feature_1719921979__private_IsEnabledFallback(Feature_1719921979__private_featureState, 3);
  }
}
