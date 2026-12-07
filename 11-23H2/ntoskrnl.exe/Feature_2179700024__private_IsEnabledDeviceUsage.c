/*
 * XREFs of Feature_2179700024__private_IsEnabledDeviceUsage
 * Callers:
 *     CmpPostApc
 * Callees:
 *     Feature_2179700024__private_IsEnabledFallback
 */

__int64 Feature_2179700024__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2179700024__private_featureState & 0x10) != 0 )
  {
    return Feature_2179700024__private_featureState & 1;
  }
  else
  {
    return Feature_2179700024__private_IsEnabledFallback((unsigned int)Feature_2179700024__private_featureState, 3u);
  }
}
