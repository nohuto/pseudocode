/*
 * XREFs of ?ArAcquireGlobalLockShared@@YAXXZ
 * Callers:
 *     ?ArSrvCheckCreateActivityForHost@@YAJPEA_KPEAU_RM_PSM_HOST_INFO@@PEAXPEAU_HAM_ACTIVITY_PROPERTIES@@PEAT_HAM_RESTART_PROPERTIES@@KK@Z
 *     ?ArSrvCloseActivity@@YAJ_K0@Z
 * Callees:
 *     CempLockTrackerAreLocksHeldAtLevelOrHigher
 */

void ArAcquireGlobalLockShared(void)
{
  DWORD v0; // edi
  _QWORD *Value; // rbx

  v0 = ArLockTrackerId;
  if ( ArLockTrackerId != -1 )
  {
    Value = TlsGetValue(ArLockTrackerId);
    if ( CempLockTrackerAreLocksHeldAtLevelOrHigher(v0, 0) )
    {
      NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
    }
    *Value |= 1uLL;
    ++Value[1];
  }
  RtlAcquireSRWLockShared(&ArGlobalLock);
}
