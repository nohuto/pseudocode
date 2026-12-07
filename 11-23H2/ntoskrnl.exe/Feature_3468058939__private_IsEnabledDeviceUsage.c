/*
 * XREFs of Feature_3468058939__private_IsEnabledDeviceUsage
 * Callers:
 *     ?Initialize@SC_DISK@@UEAAJXZ
 * Callees:
 *     Feature_3468058939__private_IsEnabledFallback
 */

__int64 Feature_3468058939__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3468058939__private_featureState & 0x10) != 0 )
  {
    return Feature_3468058939__private_featureState & 1;
  }
  else
  {
    return Feature_3468058939__private_IsEnabledFallback((unsigned int)Feature_3468058939__private_featureState, 3u);
  }
}
