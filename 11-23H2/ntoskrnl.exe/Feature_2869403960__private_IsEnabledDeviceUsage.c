/*
 * XREFs of Feature_2869403960__private_IsEnabledDeviceUsage
 * Callers:
 *     ObpCreateSymbolicLinkName
 * Callees:
 *     Feature_2869403960__private_IsEnabledFallback
 */

__int64 Feature_2869403960__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2869403960__private_featureState & 0x10) != 0 )
  {
    return Feature_2869403960__private_featureState & 1;
  }
  else
  {
    return Feature_2869403960__private_IsEnabledFallback((unsigned int)Feature_2869403960__private_featureState, 3u);
  }
}
