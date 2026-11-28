/*
 * XREFs of Feature_3900163386__private_IsEnabledDeviceUsage @ 0x1C00D40F4
 * Callers:
 *     IPsecVerifyFragment @ 0x1C01A40BC (IPsecVerifyFragment.c)
 * Callees:
 *     Feature_3900163386__private_IsEnabledFallback @ 0x1C00D412C (Feature_3900163386__private_IsEnabledFallback.c)
 */

__int64 Feature_3900163386__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3900163386__private_featureState & 0x10) != 0 )
    return Feature_3900163386__private_featureState & 1;
  else
    return Feature_3900163386__private_IsEnabledFallback((unsigned int)Feature_3900163386__private_featureState, 3LL);
}
