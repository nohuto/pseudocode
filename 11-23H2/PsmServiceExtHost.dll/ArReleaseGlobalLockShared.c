/*
 * XREFs of ?ArReleaseGlobalLockShared@@YAXXZ
 * Callers:
 *     ?ArSrvCheckCreateActivityForHost@@YAJPEA_KPEAU_RM_PSM_HOST_INFO@@PEAXPEAU_HAM_ACTIVITY_PROPERTIES@@PEAT_HAM_RESTART_PROPERTIES@@KK@Z
 *     ?ArSrvCloseActivity@@YAJ_K0@Z
 * Callees:
 *     CempLockTrackerMarkReleased
 */

void ArReleaseGlobalLockShared(void)
{
  __int64 v0; // rdx

  RtlReleaseSRWLockShared(&ArGlobalLock);
  CempLockTrackerMarkReleased(ArLockTrackerId, v0, 0);
}
