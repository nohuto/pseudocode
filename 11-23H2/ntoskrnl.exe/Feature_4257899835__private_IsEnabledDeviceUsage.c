/*
 * XREFs of Feature_4257899835__private_IsEnabledDeviceUsage
 * Callers:
 *     IopIsMSRC129499Enabled
 * Callees:
 *     Feature_4257899835__private_IsEnabledFallback
 */

__int64 Feature_4257899835__private_IsEnabledDeviceUsage()
{
  if ( (Feature_4257899835__private_featureState & 0x10) != 0 )
  {
    return Feature_4257899835__private_featureState & 1;
  }
  else
  {
    return Feature_4257899835__private_IsEnabledFallback((unsigned int)Feature_4257899835__private_featureState, 3u);
  }
}
