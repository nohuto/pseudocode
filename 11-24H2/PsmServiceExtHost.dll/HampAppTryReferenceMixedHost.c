/*
 * XREFs of ?HampAppTryReferenceMixedHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_APPLICATION@@@Z
 * Callers:
 *     ?HampAppCheckDowngradeLicense@@YAKPEAU_HAM_APPLICATION@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampAppCheckWaitForLicenseForHost@@YAKPEAU_HAM_APPLICATION@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampAppGetInterruptiveUIState@@YAKPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppGetStateSnapshot@@YA?AT_HAM_STATE_SNAPSHOT@@PEAU_HAM_APPLICATION@@@Z
 *     ?HampPkgSuspend@@YAJPEAU_HAM_PACKAGE@@PEAU_HAM_CLIENT_CONTEXT@@PEAW4_HAM_APPLICATION_EXECUTION_STATE@@@Z
 *     ?HamSrvTerminateApplicationHost@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEBGPEAEKW4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEA_K@Z
 * Callees:
 *     ?HampAppAcquireLockShared@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppReleaseLockShared@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?RmHamHostReferenceUnsafe@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpReleaseGlobalLock@@YAXXZ
 */

struct _RM_HAM_ACTIVITY_HOST *__fastcall HampAppTryReferenceMixedHost(_RTL_SRWLOCK *a1)
{
  struct _RM_HAM_ACTIVITY_HOST *Ptr; // rcx
  PVOID v3; // rbx

  RmpAcquireGlobalLock();
  HampAppAcquireLockShared(a1);
  Ptr = (struct _RM_HAM_ACTIVITY_HOST *)a1[71].Ptr;
  v3 = 0LL;
  if ( Ptr && (unsigned int)RmHamHostReferenceUnsafe(Ptr) )
  {
    v3 = a1[71].Ptr;
  }
  HampAppReleaseLockShared(a1);
  RmpReleaseGlobalLock();
  return (struct _RM_HAM_ACTIVITY_HOST *)v3;
}
