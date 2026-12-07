/*
 * XREFs of Feature_1971032378__private_IsEnabledDeviceUsage
 * Callers:
 *     ?_GrowListeners@Edgy@@YAHAEAUtagEDGY_DATA@@@Z
 * Callees:
 *     Feature_1971032378__private_IsEnabledFallback
 */

__int64 Feature_1971032378__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1971032378__private_featureState & 0x10) != 0 )
  {
    return Feature_1971032378__private_featureState & 1;
  }
  else
  {
    return Feature_1971032378__private_IsEnabledFallback((unsigned int)Feature_1971032378__private_featureState, 3);
  }
}
