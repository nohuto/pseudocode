/*
 * XREFs of Feature_1679011131__private_IsEnabledDeviceUsage
 * Callers:
 *     ?CaptureBroadcastString@@YAHPEAU_LARGE_UNICODE_STRING@@PEAU_LARGE_STRING@@@Z
 * Callees:
 *     Feature_1679011131__private_IsEnabledFallback
 */

__int64 Feature_1679011131__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1679011131__private_featureState & 0x10) != 0 )
  {
    return Feature_1679011131__private_featureState & 1;
  }
  else
  {
    return Feature_1679011131__private_IsEnabledFallback((unsigned int)Feature_1679011131__private_featureState, 3);
  }
}
