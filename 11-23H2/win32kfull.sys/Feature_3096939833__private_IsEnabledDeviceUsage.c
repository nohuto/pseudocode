/*
 * XREFs of Feature_3096939833__private_IsEnabledDeviceUsage
 * Callers:
 *     ?ClearCachedHotkeyModifiers@@YAXXZ
 * Callees:
 *     Feature_3096939833__private_IsEnabledFallback
 */

__int64 Feature_3096939833__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3096939833__private_featureState & 0x10) != 0 )
  {
    return Feature_3096939833__private_featureState & 1;
  }
  else
  {
    return Feature_3096939833__private_IsEnabledFallback((unsigned int)Feature_3096939833__private_featureState, 3);
  }
}
