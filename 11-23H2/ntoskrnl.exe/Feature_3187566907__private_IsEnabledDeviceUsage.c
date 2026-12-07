/*
 * XREFs of Feature_3187566907__private_IsEnabledDeviceUsage
 * Callers:
 *     PiUEventHandleRegistration
 * Callees:
 *     Feature_3187566907__private_IsEnabledFallback
 */

__int64 Feature_3187566907__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3187566907__private_featureState & 0x10) != 0 )
  {
    return Feature_3187566907__private_featureState & 1;
  }
  else
  {
    return Feature_3187566907__private_IsEnabledFallback((unsigned int)Feature_3187566907__private_featureState, 3u);
  }
}
