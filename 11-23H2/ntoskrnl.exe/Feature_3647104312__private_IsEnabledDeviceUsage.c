/*
 * XREFs of Feature_3647104312__private_IsEnabledDeviceUsage
 * Callers:
 *     ExpUpdateDebugInfo
 * Callees:
 *     Feature_3647104312__private_IsEnabledFallback
 */

__int64 Feature_3647104312__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3647104312__private_featureState & 0x10) != 0 )
  {
    return Feature_3647104312__private_featureState & 1;
  }
  else
  {
    return Feature_3647104312__private_IsEnabledFallback((unsigned int)Feature_3647104312__private_featureState, 3u);
  }
}
