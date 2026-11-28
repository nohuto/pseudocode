/*
 * XREFs of Feature_AutoGenerateSparsePackages__private_IsEnabledDeviceUsageNoInline @ 0x180190DAC
 * Callers:
 *     CreateProcessInternalW @ 0x18006B760 (CreateProcessInternalW.c)
 * Callees:
 *     <none>
 */

__int64 Feature_AutoGenerateSparsePackages__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_AutoGenerateSparsePackages__private_featureState & 0x10) != 0 )
    return Feature_AutoGenerateSparsePackages__private_featureState & 1;
  else
    return Feature_AutoGenerateSparsePackages__private_IsEnabledFallback(
             (unsigned int)Feature_AutoGenerateSparsePackages__private_featureState,
             3LL);
}
