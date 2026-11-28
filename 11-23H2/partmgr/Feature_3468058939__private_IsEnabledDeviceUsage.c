/*
 * XREFs of Feature_3468058939__private_IsEnabledDeviceUsage @ 0x1C000BF64
 * Callers:
 *     ?Initialize@SC_DISK@@UEAAJXZ @ 0x1C0009500 (-Initialize@SC_DISK@@UEAAJXZ.c)
 * Callees:
 *     Feature_3468058939__private_IsEnabledFallback @ 0x1C000BF9C (Feature_3468058939__private_IsEnabledFallback.c)
 */

__int64 Feature_3468058939__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3468058939__private_featureState & 0x10) != 0 )
    return Feature_3468058939__private_featureState & 1;
  else
    return Feature_3468058939__private_IsEnabledFallback((unsigned int)Feature_3468058939__private_featureState, 3LL);
}
