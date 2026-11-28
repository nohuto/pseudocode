/*
 * XREFs of Feature_3062264120__private_IsEnabledDeviceUsage @ 0x1C000E564
 * Callers:
 *     DispatchPdoUrb @ 0x1C0001B20 (DispatchPdoUrb.c)
 * Callees:
 *     Feature_3062264120__private_IsEnabledFallback @ 0x1C000E59C (Feature_3062264120__private_IsEnabledFallback.c)
 */

__int64 Feature_3062264120__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3062264120__private_featureState & 0x10) != 0 )
    return Feature_3062264120__private_featureState & 1;
  else
    return Feature_3062264120__private_IsEnabledFallback((unsigned int)Feature_3062264120__private_featureState, 3LL);
}
