/*
 * XREFs of Feature_UXVPISC__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     RootHub_HandlePortStatusChangeEvent
 * Callees:
 *     Feature_UXVPISC__private_IsEnabledFallback
 */

__int64 Feature_UXVPISC__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_UXVPISC__private_featureState & 0x10) != 0 )
  {
    return Feature_UXVPISC__private_featureState & 1;
  }
  else
  {
    return Feature_UXVPISC__private_IsEnabledFallback(Feature_UXVPISC__private_featureState, 3);
  }
}
