/*
 * XREFs of Feature_411806010__private_IsEnabledDeviceUsage @ 0x1C00D3C80
 * Callers:
 *     IppCreateForwardPath @ 0x1C0183C68 (IppCreateForwardPath.c)
 * Callees:
 *     Feature_411806010__private_IsEnabledFallback @ 0x1C00D3CB8 (Feature_411806010__private_IsEnabledFallback.c)
 */

__int64 Feature_411806010__private_IsEnabledDeviceUsage()
{
  if ( (Feature_411806010__private_featureState & 0x10) != 0 )
    return Feature_411806010__private_featureState & 1;
  else
    return Feature_411806010__private_IsEnabledFallback((unsigned int)Feature_411806010__private_featureState, 3LL);
}
