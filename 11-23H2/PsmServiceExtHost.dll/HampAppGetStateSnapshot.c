/*
 * XREFs of ?HampAppGetStateSnapshot@@YA?AT_HAM_STATE_SNAPSHOT@@PEAU_HAM_APPLICATION@@@Z
 * Callers:
 *     ?HampPkgGetStateSnapshot@@YA?AT_HAM_STATE_SNAPSHOT@@PEAU_HAM_PACKAGE@@PEBG@Z
 * Callees:
 *     ?HampAppTryReferenceMixedHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_APPLICATION@@@Z
 *     ?HampHostAcquireLockSharedEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpActivityHostCheckQueueDelete@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     CempLockTrackerMarkReleased
 */

char __fastcall HampAppGetStateSnapshot(_RTL_SRWLOCK *a1)
{
  char v1; // di
  struct _RM_HAM_ACTIVITY_HOST *v2; // rax
  _RTL_SRWLOCK *v3; // rbx
  __int64 v4; // rdx

  v1 = 0;
  v2 = HampAppTryReferenceMixedHost(a1);
  v3 = (_RTL_SRWLOCK *)v2;
  if ( v2 )
  {
    HampHostAcquireLockSharedEx((_RTL_SRWLOCK *)v2, 0LL);
    v1 = (((__int64)v3[84].Ptr & 8) != 0) | (2 * (((__int64)v3[84].Ptr & 0x10) != 0));
    CempLockTrackerMarkReleased(HampLockTrackerId, v4, 1u);
    RtlReleaseSRWLockShared(v3);
    RmpAcquireGlobalLock();
    if ( v3[75].Ptr-- == (PVOID)1 )
    {
      RmpActivityHostCheckQueueDelete((struct _RM_ACTIVITY_HOST *)&v3[-8]);
    }
    RmpReleaseGlobalLock();
  }
  return v1;
}
