/*
 * XREFs of Feature_4142031160__private_IsEnabledDeviceUsage
 * Callers:
 *     ?IsMSRC129315_Enabled@@YAHXZ
 * Callees:
 *     Feature_4142031160__private_IsEnabledFallback
 */

__int64 Feature_4142031160__private_IsEnabledDeviceUsage()
{
  if ( (Feature_4142031160__private_featureState & 0x10) != 0 )
  {
    return Feature_4142031160__private_featureState & 1;
  }
  else
  {
    return Feature_4142031160__private_IsEnabledFallback((unsigned int)Feature_4142031160__private_featureState, 3);
  }
}
