/*
 * XREFs of Feature_377744698__private_IsEnabledDeviceUsage
 * Callers:
 *     USBCntrlGetDescriptor
 * Callees:
 *     Feature_377744698__private_IsEnabledFallback
 */

__int64 Feature_377744698__private_IsEnabledDeviceUsage()
{
  if ( (Feature_377744698__private_featureState & 0x10) != 0 )
  {
    return Feature_377744698__private_featureState & 1;
  }
  else
  {
    return Feature_377744698__private_IsEnabledFallback(Feature_377744698__private_featureState, 3);
  }
}
