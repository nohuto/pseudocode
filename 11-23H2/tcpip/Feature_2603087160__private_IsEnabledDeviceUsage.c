/*
 * XREFs of Feature_2603087160__private_IsEnabledDeviceUsage @ 0x1C00D3B68
 * Callers:
 *     EQoSpLookupAppName @ 0x1C01763E0 (EQoSpLookupAppName.c)
 * Callees:
 *     Feature_2603087160__private_IsEnabledFallback @ 0x1C00D3BA0 (Feature_2603087160__private_IsEnabledFallback.c)
 */

__int64 Feature_2603087160__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2603087160__private_featureState & 0x10) != 0 )
    return Feature_2603087160__private_featureState & 1;
  else
    return Feature_2603087160__private_IsEnabledFallback((unsigned int)Feature_2603087160__private_featureState, 3LL);
}
