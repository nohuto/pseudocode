/*
 * XREFs of Feature_480303418__private_IsEnabledDeviceUsage
 * Callers:
 *     RaidGetSrbIoctlFromIrp
 * Callees:
 *     Feature_480303418__private_IsEnabledFallback
 */

__int64 Feature_480303418__private_IsEnabledDeviceUsage()
{
  if ( (Feature_480303418__private_featureState & 0x10) != 0 )
  {
    return Feature_480303418__private_featureState & 1;
  }
  else
  {
    return Feature_480303418__private_IsEnabledFallback((unsigned int)Feature_480303418__private_featureState, 3);
  }
}
