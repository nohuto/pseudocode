/*
 * XREFs of Feature_3225838907__private_IsEnabledDeviceUsage
 * Callers:
 *     ?InitializeSupportedWaveformList@SimpleHapticsController@@IEAAJXZ
 * Callees:
 *     Feature_3225838907__private_IsEnabledFallback
 */

__int64 Feature_3225838907__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3225838907__private_featureState & 0x10) != 0 )
  {
    return Feature_3225838907__private_featureState & 1;
  }
  else
  {
    return Feature_3225838907__private_IsEnabledFallback((unsigned int)Feature_3225838907__private_featureState, 3);
  }
}
