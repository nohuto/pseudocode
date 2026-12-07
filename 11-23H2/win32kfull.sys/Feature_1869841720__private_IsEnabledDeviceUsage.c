/*
 * XREFs of Feature_1869841720__private_IsEnabledDeviceUsage
 * Callers:
 *     ?IsMSRC122568_Enabled@@YAHXZ
 * Callees:
 *     Feature_1869841720__private_IsEnabledFallback
 */

__int64 Feature_1869841720__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1869841720__private_featureState & 0x10) != 0 )
  {
    return Feature_1869841720__private_featureState & 1;
  }
  else
  {
    return Feature_1869841720__private_IsEnabledFallback((unsigned int)Feature_1869841720__private_featureState, 3);
  }
}
