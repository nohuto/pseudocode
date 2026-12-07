/*
 * XREFs of ?HampAppGetInterruptiveUIState@@YAKPEAU_HAM_APPLICATION@@@Z
 * Callers:
 *     ?HampPkgGetInterruptiveUIState@@YAKPEAU_HAM_PACKAGE@@PEBG@Z
 *     ?HamSrvGetApplicationInterruptiveUIState@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEBGPEAEKKPEAK@Z
 * Callees:
 *     ?HampAppTryReferenceMixedHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_APPLICATION@@@Z
 *     ?HampHostAcquireLockSharedEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostHasExternalResourceAccess@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@W4Enum@ResourceType@ExecutionModel@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpActivityHostCheckQueueDelete@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     CempLockTrackerMarkReleased
 */

__int64 __fastcall HampAppGetInterruptiveUIState(_RTL_SRWLOCK *a1)
{
  struct _RM_HAM_ACTIVITY_HOST *v1; // rax
  unsigned int HasExternalResourceAccess; // edi
  _RTL_SRWLOCK *v3; // rbx
  __int64 v5; // rdx

  v1 = HampAppTryReferenceMixedHost(a1);
  HasExternalResourceAccess = 0;
  v3 = (_RTL_SRWLOCK *)v1;
  if ( v1 )
  {
    HampHostAcquireLockSharedEx((_RTL_SRWLOCK *)v1, 0LL);
    HasExternalResourceAccess = HampHostHasExternalResourceAccess((__int64)v3, 27);
    CempLockTrackerMarkReleased(HampLockTrackerId, v5, 1u);
    RtlReleaseSRWLockShared(v3);
    RmpAcquireGlobalLock();
    if ( v3[75].Ptr-- == (PVOID)1 )
    {
      RmpActivityHostCheckQueueDelete((struct _RM_ACTIVITY_HOST *)&v3[-8]);
    }
    RmpReleaseGlobalLock();
  }
  return HasExternalResourceAccess;
}
