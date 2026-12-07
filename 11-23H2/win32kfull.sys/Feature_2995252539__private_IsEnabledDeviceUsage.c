/*
 * XREFs of Feature_2995252539__private_IsEnabledDeviceUsage
 * Callers:
 *     ?xxxTA_AccelerateMenu@@YAIQEAUtagWND@@AEBV?$SmartObjStackRef@UtagMENU@@@@IQEAPEAUHMENU__@@@Z
 * Callees:
 *     Feature_2995252539__private_IsEnabledFallback
 */

__int64 Feature_2995252539__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2995252539__private_featureState & 0x10) != 0 )
  {
    return Feature_2995252539__private_featureState & 1;
  }
  else
  {
    return Feature_2995252539__private_IsEnabledFallback((unsigned int)Feature_2995252539__private_featureState, 3);
  }
}
