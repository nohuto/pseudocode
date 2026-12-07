/*
 * XREFs of ?HampHostCanDonate@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@_K@Z
 * Callers:
 *     ?HampDepGroupAddDonationDependency@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAU_RM_HAM_ACTIVITY_HOST@@_K1PEAU_HAM_ACTIVITY_PROPERTIES@@PEAPEAU_HAM_ACTIVITY@@@Z
 * Callees:
 *     ?HampHostAcquireLockSharedEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostHasExternalResourceAccess@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@W4Enum@ResourceType@ExecutionModel@@@Z
 *     ?RmpActivityHostQueryCommit@@YAJPEAU_RM_ACTIVITY_HOST@@PEA_K11@Z
 *     ?RmpCommitValuesAdd@@YAJ_K0PEA_K@Z
 *     CempLockTrackerMarkReleased
 */

__int64 __fastcall HampHostCanDonate(_RTL_SRWLOCK *a1, __int64 a2)
{
  __int64 v4; // rdx
  unsigned int v5; // ebx
  unsigned __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  RmpActivityHostQueryCommit(
    (struct _RM_ACTIVITY_HOST *)((unsigned __int64)&a1[-8] & -(__int64)(a1 != 0LL)),
    0LL,
    &v7,
    0LL);
  if ( (int)RmpCommitValuesAdd(v7, a2, &v8) < 0 )
  {
    return (unsigned int)-1058275323;
  }
  else
  {
    HampHostAcquireLockSharedEx(a1, 0LL);
    if ( (PVOID)v8 > a1[114].Ptr )
    {
      v5 = -1058275323;
    }
    else
    {
      v5 = (unsigned int)HampHostHasExternalResourceAccess((__int64)a1, 28) == 0 ? 0xC0EC0005 : 0;
    }
    CempLockTrackerMarkReleased(HampLockTrackerId, v4, 1u);
    RtlReleaseSRWLockShared(a1);
  }
  return v5;
}
