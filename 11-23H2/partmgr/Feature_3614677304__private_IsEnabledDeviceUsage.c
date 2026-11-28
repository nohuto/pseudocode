/*
 * XREFs of Feature_3614677304__private_IsEnabledDeviceUsage @ 0x1C000BF10
 * Callers:
 *     ?PmVerifySnapshotData@@YAEPEAU_DISK_SNAPSHOT_DATA@@KE@Z @ 0x1C0028D68 (-PmVerifySnapshotData@@YAEPEAU_DISK_SNAPSHOT_DATA@@KE@Z.c)
 * Callees:
 *     Feature_3614677304__private_IsEnabledFallback @ 0x1C000BF48 (Feature_3614677304__private_IsEnabledFallback.c)
 */

__int64 Feature_3614677304__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3614677304__private_featureState & 0x10) != 0 )
    return Feature_3614677304__private_featureState & 1;
  else
    return Feature_3614677304__private_IsEnabledFallback((unsigned int)Feature_3614677304__private_featureState, 3LL);
}
