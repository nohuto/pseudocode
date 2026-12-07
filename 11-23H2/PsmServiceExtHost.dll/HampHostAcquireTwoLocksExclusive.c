/*
 * XREFs of ?HampHostAcquireTwoLocksExclusive@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@0@Z
 * Callers:
 *     ?HampDepGroupEnsureHostDisposition@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupTryAddToExisting@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupTryMerge@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupVerifyHostDispositionAndEnterWorker@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampHostTrySetPpleCommitTarget@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@_K@Z
 * Callees:
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 */

void __fastcall HampHostAcquireTwoLocksExclusive(PRTL_SRWLOCK SRWLock, PRTL_SRWLOCK a2)
{
  __int64 v2; // r9
  PRTL_SRWLOCK v3; // rsi
  __int64 v4; // rax
  _RTL_SRWLOCK *v5; // rbp
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rbx

  v2 = 32LL;
  v3 = SRWLock;
  v4 = 32LL;
  v5 = a2;
  if ( SRWLock )
  {
    v4 = (__int64)&SRWLock[-4];
  }
  v6 = *(_QWORD *)v4;
  if ( a2 )
  {
    v2 = (__int64)&a2[-4];
  }
  v7 = *(_QWORD *)v2;
  if ( v6 >= *(_QWORD *)v2 )
  {
    SRWLock = a2;
  }
  HampHostAcquireLockExclusiveEx(SRWLock, 1);
  if ( v6 >= v7 )
  {
    v5 = v3;
  }
  HampHostAcquireLockExclusiveEx(v5, 1);
}
