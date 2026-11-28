/*
 * XREFs of Feature_3848954168__private_IsEnabledDeviceUsage @ 0x1C000B4A4
 * Callers:
 *     PmIoctlPassThroughQuerySectorWriteScsi @ 0x1C0024E26 (PmIoctlPassThroughQuerySectorWriteScsi.c)
 * Callees:
 *     Feature_3848954168__private_IsEnabledFallback @ 0x1C000B4DC (Feature_3848954168__private_IsEnabledFallback.c)
 */

__int64 Feature_3848954168__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3848954168__private_featureState & 0x10) != 0 )
    return Feature_3848954168__private_featureState & 1;
  else
    return Feature_3848954168__private_IsEnabledFallback((unsigned int)Feature_3848954168__private_featureState, 3LL);
}
