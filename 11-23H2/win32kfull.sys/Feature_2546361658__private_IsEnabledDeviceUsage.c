/*
 * XREFs of Feature_2546361658__private_IsEnabledDeviceUsage
 * Callers:
 *     ?SendDeviceIOControl@SimpleHapticsController@@QEAAJKPEAXK0KPEAK@Z
 * Callees:
 *     Feature_2546361658__private_IsEnabledFallback
 */

__int64 Feature_2546361658__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2546361658__private_featureState & 0x10) != 0 )
  {
    return Feature_2546361658__private_featureState & 1;
  }
  else
  {
    return Feature_2546361658__private_IsEnabledFallback((unsigned int)Feature_2546361658__private_featureState, 3);
  }
}
