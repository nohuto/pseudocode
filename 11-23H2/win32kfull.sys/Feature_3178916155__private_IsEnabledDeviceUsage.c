/*
 * XREFs of Feature_3178916155__private_IsEnabledDeviceUsage
 * Callers:
 *     NtGdiEngGradientFill
 * Callees:
 *     Feature_3178916155__private_IsEnabledFallback
 */

__int64 Feature_3178916155__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3178916155__private_featureState & 0x10) != 0 )
  {
    return Feature_3178916155__private_featureState & 1;
  }
  else
  {
    return Feature_3178916155__private_IsEnabledFallback((unsigned int)Feature_3178916155__private_featureState, 3);
  }
}
