/*
 * XREFs of Feature_625365307__private_IsEnabledDeviceUsage @ 0x1C000B4F8
 * Callers:
 *     PartitionOverlapCount @ 0x1C0001EB0 (PartitionOverlapCount.c)
 *     PartitionIoctlDsm @ 0x1C001E498 (PartitionIoctlDsm.c)
 * Callees:
 *     Feature_625365307__private_IsEnabledFallback @ 0x1C000B530 (Feature_625365307__private_IsEnabledFallback.c)
 */

__int64 Feature_625365307__private_IsEnabledDeviceUsage()
{
  if ( (Feature_625365307__private_featureState & 0x10) != 0 )
    return Feature_625365307__private_featureState & 1;
  else
    return Feature_625365307__private_IsEnabledFallback((unsigned int)Feature_625365307__private_featureState, 3LL);
}
