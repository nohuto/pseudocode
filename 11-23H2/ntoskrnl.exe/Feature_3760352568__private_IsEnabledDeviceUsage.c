/*
 * XREFs of Feature_3760352568__private_IsEnabledDeviceUsage
 * Callers:
 *     ObDuplicateObject
 * Callees:
 *     Feature_3760352568__private_IsEnabledFallback
 */

__int64 Feature_3760352568__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3760352568__private_featureState & 0x10) != 0 )
  {
    return Feature_3760352568__private_featureState & 1;
  }
  else
  {
    return Feature_3760352568__private_IsEnabledFallback((unsigned int)Feature_3760352568__private_featureState, 3u);
  }
}
