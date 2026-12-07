/*
 * XREFs of Feature_2861199672__private_IsEnabledDeviceUsage
 * Callers:
 *     Register_GetExtendedCapabilityTotalSize
 * Callees:
 *     Feature_2861199672__private_IsEnabledFallback
 */

__int64 Feature_2861199672__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2861199672__private_featureState & 0x10) != 0 )
  {
    return Feature_2861199672__private_featureState & 1;
  }
  else
  {
    return Feature_2861199672__private_IsEnabledFallback((unsigned int)Feature_2861199672__private_featureState, 3);
  }
}
