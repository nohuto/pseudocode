/*
 * XREFs of Feature_2782551353__private_IsEnabledDeviceUsage
 * Callers:
 *     CmQueryMultipleValueForLayeredKey
 *     CmQueryMultipleValueKey
 * Callees:
 *     Feature_2782551353__private_IsEnabledFallback
 */

__int64 Feature_2782551353__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2782551353__private_featureState & 0x10) != 0 )
  {
    return Feature_2782551353__private_featureState & 1;
  }
  else
  {
    return Feature_2782551353__private_IsEnabledFallback((unsigned int)Feature_2782551353__private_featureState, 3u);
  }
}
