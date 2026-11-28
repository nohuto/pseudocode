/*
 * XREFs of Feature_3033240891__private_IsEnabledDeviceUsage @ 0x1C000BEBC
 * Callers:
 *     ?PmVerifySnapshotData@@YAEPEAU_DISK_SNAPSHOT_DATA@@KE@Z @ 0x1C0028D68 (-PmVerifySnapshotData@@YAEPEAU_DISK_SNAPSHOT_DATA@@KE@Z.c)
 * Callees:
 *     Feature_3033240891__private_IsEnabledFallback @ 0x1C000BEF4 (Feature_3033240891__private_IsEnabledFallback.c)
 */

__int64 Feature_3033240891__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3033240891__private_featureState & 0x10) != 0 )
    return Feature_3033240891__private_featureState & 1;
  else
    return Feature_3033240891__private_IsEnabledFallback((unsigned int)Feature_3033240891__private_featureState, 3LL);
}
