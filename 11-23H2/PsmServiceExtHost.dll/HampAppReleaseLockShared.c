/*
 * XREFs of ?HampAppReleaseLockShared@@YAXPEAU_HAM_APPLICATION@@@Z
 * Callers:
 *     ?HampAppGetActivationState@@YAXPEAU_HAM_APPLICATION@@PEAW4_HAM_APPLICATION_EXECUTION_STATE@@PEAW4_HAM_TERMINATE_REASON@@@Z
 *     ?HampAppGetFirstHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_APPLICATION@@@Z
 *     ?HamSrvQueryActiveAppsInPackage@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KKPEAPEAPEAGPEAK@Z
 * Callees:
 *     CempLockTrackerMarkReleased
 */

void __fastcall HampAppReleaseLockShared(_RTL_SRWLOCK *a1, __int64 a2)
{
  CempLockTrackerMarkReleased(HampLockTrackerId, a2, 5u);
  RtlReleaseSRWLockShared(a1 + 73);
}
