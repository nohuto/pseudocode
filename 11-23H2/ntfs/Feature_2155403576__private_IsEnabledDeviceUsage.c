/*
 * XREFs of Feature_2155403576__private_IsEnabledDeviceUsage @ 0x1C003758C
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00F8D80 (NtfsQueryDirectory.c)
 * Callees:
 *     Feature_2155403576__private_IsEnabledFallback @ 0x1C00375C4 (Feature_2155403576__private_IsEnabledFallback.c)
 */

__int64 Feature_2155403576__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2155403576__private_featureState & 0x10) != 0 )
    return Feature_2155403576__private_featureState & 1;
  else
    return Feature_2155403576__private_IsEnabledFallback((unsigned int)Feature_2155403576__private_featureState, 3LL);
}
