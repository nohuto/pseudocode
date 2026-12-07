/*
 * XREFs of Feature_3335229752__private_IsEnabledDeviceUsage
 * Callers:
 *     BiVerifyBootPartition
 * Callees:
 *     Feature_3335229752__private_IsEnabledFallback
 */

__int64 Feature_3335229752__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3335229752__private_featureState & 0x10) != 0 )
  {
    return Feature_3335229752__private_featureState & 1;
  }
  else
  {
    return Feature_3335229752__private_IsEnabledFallback((unsigned int)Feature_3335229752__private_featureState, 3u);
  }
}
