/*
 * XREFs of ?HampHostDebugWaitForSuspendComplete@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HampPkgSuspend@@YAJPEAU_HAM_PACKAGE@@PEAU_HAM_CLIENT_CONTEXT@@PEAW4_HAM_APPLICATION_EXECUTION_STATE@@@Z
 * Callees:
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostCheckStartPendingActivities@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostReleaseLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     CempLockSleepConditionVariableExclusive
 */

void __fastcall HampHostDebugWaitForSuspendComplete(_RTL_SRWLOCK *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rdx

  RmpAcquireGlobalLock();
  v2 = 1272LL;
  if ( a1 )
  {
    v2 = (__int64)&a1[151];
  }
  while ( 1 )
  {
    if ( *(char *)v2 >= 0 )
    {
      v3 = 1268LL;
      if ( a1 )
      {
        v3 = (__int64)&a1[150].Ptr + 4;
      }
      if ( *(char *)v3 < 0 )
      {
        break;
      }
    }
    v4 = 1256LL;
    if ( a1 )
    {
      v4 = (__int64)&a1[149];
    }
    CempLockSleepConditionVariableExclusive(&RmpGlobalLock, (PRTL_CONDITION_VARIABLE)v4, 0LL);
  }
  RmpReleaseGlobalLock();
  HampHostAcquireLockExclusiveEx(a1, 0);
  a1[83].Ptr = (PVOID)((unsigned __int64)a1[83].Ptr & ~0x10000000000000uLL);
  HampHostCheckStartPendingActivities((struct _RM_HAM_ACTIVITY_HOST *)a1);
  HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)a1);
  RtlWakeAddressAll(&a1[83]);
}
