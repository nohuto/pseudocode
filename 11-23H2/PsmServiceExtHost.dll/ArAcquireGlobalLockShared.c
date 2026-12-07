/*
 * XREFs of ?ArAcquireGlobalLockShared@@YAXXZ
 * Callers:
 *     ?ArSrvCheckCreateActivityForHost@@YAJPEA_KPEAU_RM_PSM_HOST_INFO@@PEAXPEAU_HAM_ACTIVITY_PROPERTIES@@PEAT_HAM_RESTART_PROPERTIES@@KK@Z
 *     ?ArSrvCloseActivity@@YAJ_K0@Z
 * Callees:
 *     CempLockTrackerMarkAcquired
 */

void __fastcall ArAcquireGlobalLockShared(__int64 a1, __int64 a2)
{
  CempLockTrackerMarkAcquired(ArLockTrackerId, a2, 0, 0);
  RtlAcquireSRWLockShared(&ArGlobalLock);
}
