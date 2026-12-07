/*
 * XREFs of Feature_1808164155__private_IsEnabledDeviceUsage
 * Callers:
 *     ?IsValidFONTDIFF@@YA_NPEBXKJ@Z
 *     ?IsValidFONTSIM@@YA_NPEBXKJ@Z
 * Callees:
 *     Feature_1808164155__private_IsEnabledFallback
 */

__int64 Feature_1808164155__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1808164155__private_featureState & 0x10) != 0 )
  {
    return Feature_1808164155__private_featureState & 1;
  }
  else
  {
    return Feature_1808164155__private_IsEnabledFallback((unsigned int)Feature_1808164155__private_featureState, 3);
  }
}
