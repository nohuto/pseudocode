/*
 * XREFs of Feature_FocusEndpointInitialization__private_IsEnabledDeviceUsage
 * Callers:
 *     InitializeInputComponents
 * Callees:
 *     Feature_FocusEndpointInitialization__private_IsEnabledFallback
 */

__int64 Feature_FocusEndpointInitialization__private_IsEnabledDeviceUsage()
{
  if ( (Feature_FocusEndpointInitialization__private_featureState & 0x10) != 0 )
  {
    return Feature_FocusEndpointInitialization__private_featureState & 1;
  }
  else
  {
    return Feature_FocusEndpointInitialization__private_IsEnabledFallback(
             (unsigned int)Feature_FocusEndpointInitialization__private_featureState,
             3);
  }
}
