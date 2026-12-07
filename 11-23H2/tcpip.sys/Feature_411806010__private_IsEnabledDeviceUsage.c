/*
 * XREFs of Feature_411806010__private_IsEnabledDeviceUsage
 * Callers:
 *     IppCreateForwardPath
 * Callees:
 *     Feature_411806010__private_IsEnabledFallback
 */

__int64 Feature_411806010__private_IsEnabledDeviceUsage()
{
  if ( (Feature_411806010__private_featureState & 0x10) != 0 )
  {
    return Feature_411806010__private_featureState & 1;
  }
  else
  {
    return Feature_411806010__private_IsEnabledFallback((unsigned int)Feature_411806010__private_featureState, 3);
  }
}
