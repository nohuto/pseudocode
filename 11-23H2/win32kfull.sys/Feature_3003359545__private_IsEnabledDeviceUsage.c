/*
 * XREFs of Feature_3003359545__private_IsEnabledDeviceUsage
 * Callers:
 *     DefSetText
 * Callees:
 *     Feature_3003359545__private_IsEnabledFallback
 */

__int64 Feature_3003359545__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3003359545__private_featureState & 0x10) != 0 )
  {
    return Feature_3003359545__private_featureState & 1;
  }
  else
  {
    return Feature_3003359545__private_IsEnabledFallback((unsigned int)Feature_3003359545__private_featureState, 3);
  }
}
