/*
 * XREFs of Feature_3676882235__private_IsEnabledDeviceUsage @ 0x1C00375E0
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00F8D80 (NtfsQueryDirectory.c)
 * Callees:
 *     Feature_3676882235__private_IsEnabledFallback @ 0x1C0037618 (Feature_3676882235__private_IsEnabledFallback.c)
 */

__int64 Feature_3676882235__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3676882235__private_featureState & 0x10) != 0 )
    return Feature_3676882235__private_featureState & 1;
  else
    return Feature_3676882235__private_IsEnabledFallback((unsigned int)Feature_3676882235__private_featureState, 3LL);
}
