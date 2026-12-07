/*
 * XREFs of Feature_3834105147__private_IsEnabledDeviceUsage
 * Callers:
 *     UserSetWindowedSwapChain
 * Callees:
 *     Feature_3834105147__private_IsEnabledFallback
 */

__int64 Feature_3834105147__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3834105147__private_featureState & 0x10) != 0 )
  {
    return Feature_3834105147__private_featureState & 1;
  }
  else
  {
    return Feature_3834105147__private_IsEnabledFallback((unsigned int)Feature_3834105147__private_featureState, 3);
  }
}
