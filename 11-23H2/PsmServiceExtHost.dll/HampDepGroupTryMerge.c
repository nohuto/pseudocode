/*
 * XREFs of ?HampDepGroupTryMerge@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callers:
 *     ?HampDepGroupEnsureHostDisposition@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callees:
 *     ?HampDepGroupAcquireLockExclusive@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupAddHost@@YAXPEAU_HAM_DEPENDENCY_GROUP@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampDepGroupCompareDependencyLinkForRbTree@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 *     ?HampDepGroupDereference@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupDereferenceMembers@@YAXPEAU_HAM_DEPENDENCY_WORKER_CONTEXT@@@Z
 *     ?HampDepGroupGetFirstLink@@YAPEAU_HAM_DEPENDENCY_LINK@@PEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupReleaseLockExclusive@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupRemoveHostForMerge@@YAXPEAU_HAM_DEPENDENCY_GROUP@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampDepGroupRunStateChangeWorker@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupTryLockAndReferenceMembers@@YAKPEAU_HAM_DEPENDENCY_GROUP@@PEAU_HAM_DEPENDENCY_WORKER_CONTEXT@@@Z
 *     ?HampDepGroupUnlockMembers@@YAXPEAU_HAM_DEPENDENCY_WORKER_CONTEXT@@@Z
 *     ?HampDepGroupWaitEnterStateChange@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampHostAcquireTwoLocksExclusive@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@0@Z
 *     ?HampHostReleaseLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     __security_check_cookie
 *     CempLockTrackerMarkAcquired
 *     CempLockTrackerMarkReleased
 */

__int64 __fastcall HampDepGroupTryMerge(
        struct _RM_HAM_ACTIVITY_HOST *SRWLock,
        struct _RM_HAM_ACTIVITY_HOST *a2,
        struct _HAM_DEPENDENCY_GROUP **a3)
{
  char *v3; // r14
  _RTL_SRWLOCK *v5; // r13
  char *v6; // rsi
  _RTL_SRWLOCK v7; // rdi
  struct _HAM_DEPENDENCY_GROUP *v8; // rcx
  unsigned __int64 v9; // rbx
  struct _HAM_DEPENDENCY_GROUP *v10; // rcx
  struct _HAM_DEPENDENCY_WORKER_CONTEXT *i; // rbx
  struct _HAM_DEPENDENCY_WORKER_CONTEXT *j; // rbx
  __int64 v13; // rdx
  struct _HAM_DEPENDENCY_LINK *FirstLink; // rdi
  struct _RTL_BALANCED_NODE **v15; // r12
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rbx
  BOOLEAN v18; // r8
  int v19; // r13d
  unsigned __int64 v20; // rax
  __int64 v21; // rdx
  DWORD v22; // ecx
  unsigned int v23; // ebx
  struct _HAM_DEPENDENCY_WORKER_CONTEXT *v25[3]; // [rsp+20h] [rbp-40h] BYREF
  struct _RM_HAM_ACTIVITY_HOST *v26; // [rsp+38h] [rbp-28h]
  struct _HAM_DEPENDENCY_GROUP **v27; // [rsp+40h] [rbp-20h]
  unsigned __int64 v28[2]; // [rsp+48h] [rbp-18h] BYREF

  v3 = (char *)*((_QWORD *)SRWLock + 88);
  v27 = a3;
  v26 = SRWLock;
  v5 = (_RTL_SRWLOCK *)SRWLock;
  if ( _InterlockedIncrement64((volatile signed __int64 *)v3 + 12) <= 1 )
  {
    __fastfail(0xEu);
  }
  v6 = (char *)*((_QWORD *)a2 + 88);
  if ( _InterlockedIncrement64((volatile signed __int64 *)v6 + 12) <= 1 )
  {
    __fastfail(0xEu);
  }
  HampHostReleaseLockExclusiveEx(SRWLock);
  HampHostReleaseLockExclusiveEx(a2);
  v7.Ptr = *(PVOID *)v3;
  v8 = (struct _HAM_DEPENDENCY_GROUP *)v3;
  v9 = *(_QWORD *)v6;
  if ( *(_QWORD *)v3 >= *(_QWORD *)v6 )
  {
    v8 = (struct _HAM_DEPENDENCY_GROUP *)v6;
  }
  HampDepGroupWaitEnterStateChange(v8);
  v10 = (struct _HAM_DEPENDENCY_GROUP *)v6;
  if ( (unsigned __int64)v7.Ptr >= v9 )
  {
    v10 = (struct _HAM_DEPENDENCY_GROUP *)v3;
  }
  HampDepGroupWaitEnterStateChange(v10);
  HampHostAcquireTwoLocksExclusive(v5, (PRTL_SRWLOCK)a2);
  if ( v5[88].Ptr == v3 && *((char **)a2 + 88) == v6 )
  {
    HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)v5);
    HampHostReleaseLockExclusiveEx(a2);
    v25[1] = (struct _HAM_DEPENDENCY_WORKER_CONTEXT *)v25;
    v25[0] = (struct _HAM_DEPENDENCY_WORKER_CONTEXT *)v25;
    HampDepGroupTryLockAndReferenceMembers((_RTL_SRWLOCK *)v3, (struct _HAM_DEPENDENCY_WORKER_CONTEXT *)v25);
    for ( i = v25[0]; i != (struct _HAM_DEPENDENCY_WORKER_CONTEXT *)v25; i = *(struct _HAM_DEPENDENCY_WORKER_CONTEXT **)i )
    {
      HampDepGroupRemoveHostForMerge(v3, (_RTL_BALANCED_NODE *)i - 31);
    }
    HampDepGroupReleaseLockExclusive((struct _HAM_DEPENDENCY_GROUP *)v3);
    for ( j = v25[0]; j != (struct _HAM_DEPENDENCY_WORKER_CONTEXT *)v25; j = *(struct _HAM_DEPENDENCY_WORKER_CONTEXT **)j )
    {
      HampDepGroupAddHost((struct _HAM_DEPENDENCY_GROUP *)v6, (_RTL_BALANCED_NODE *)j - 31);
    }
    FirstLink = HampDepGroupGetFirstLink((struct _HAM_DEPENDENCY_GROUP *)v3);
    if ( FirstLink )
    {
      v15 = (struct _RTL_BALANCED_NODE **)(v6 + 72);
      do
      {
        CempLockTrackerMarkAcquired(HampLockTrackerId, v13, 2u, 0);
        RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)FirstLink + 6);
        *((_DWORD *)FirstLink + 14) = GetCurrentThreadId();
        HampDepGroupAcquireLockExclusive((_RTL_SRWLOCK *)v3);
        RtlRbRemoveNode((PRTL_RB_TREE)(v3 + 72), (PRTL_BALANCED_NODE)FirstLink);
        *((_QWORD *)FirstLink + 2) = -1LL;
        HampDepGroupReleaseLockExclusive((struct _HAM_DEPENDENCY_GROUP *)v3);
        v16 = *((_QWORD *)FirstLink + 3);
        v28[1] = *((_QWORD *)FirstLink + 4);
        v28[0] = v16;
        HampDepGroupAcquireLockExclusive((_RTL_SRWLOCK *)v6);
        v17 = (unsigned __int64)*v15;
        if ( (v6[80] & 1) != 0 && v17 )
        {
          v17 ^= (unsigned __int64)v15;
        }
        v18 = 0;
        v19 = v6[80] & 1;
        if ( v17 )
        {
          while ( 1 )
          {
            if ( (int)HampDepGroupCompareDependencyLinkForRbTree(v28, (struct _RTL_BALANCED_NODE *)v17) < 0 )
            {
              v20 = *(_QWORD *)v17;
              if ( v19 )
              {
                if ( !v20 )
                {
                  goto LABEL_34;
                }
                v20 ^= v17;
              }
              if ( !v20 )
              {
LABEL_34:
                v18 = 0;
                break;
              }
            }
            else
            {
              v20 = *(_QWORD *)(v17 + 8);
              if ( v19 )
              {
                if ( !v20 )
                {
                  goto LABEL_28;
                }
                v20 ^= v17;
              }
              if ( !v20 )
              {
LABEL_28:
                v18 = 1;
                break;
              }
            }
            v17 = v20;
          }
        }
        RtlRbInsertNodeEx((PRTL_RB_TREE)(v6 + 72), (PRTL_BALANCED_NODE)v17, v18, (PRTL_BALANCED_NODE)FirstLink);
        HampDepGroupReleaseLockExclusive((struct _HAM_DEPENDENCY_GROUP *)v6);
        HampDepGroupDereference(*((volatile signed __int64 **)FirstLink + 5));
        if ( _InterlockedIncrement64((volatile signed __int64 *)v6 + 12) <= 1 )
        {
          __fastfail(0xEu);
        }
        v22 = HampLockTrackerId;
        *((_QWORD *)FirstLink + 5) = v6;
        CempLockTrackerMarkReleased(v22, v21, 2u);
        *((_DWORD *)FirstLink + 14) = 0;
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)FirstLink + 6);
        FirstLink = HampDepGroupGetFirstLink((struct _HAM_DEPENDENCY_GROUP *)v3);
      }
      while ( FirstLink );
      v5 = (_RTL_SRWLOCK *)v26;
    }
    HampDepGroupUnlockMembers(v25);
    HampDepGroupDereferenceMembers(v25);
    HampDepGroupRunStateChangeWorker((struct _HAM_DEPENDENCY_GROUP *)v3);
    HampDepGroupDereference((volatile signed __int64 *)v3);
    v23 = 0;
    *v27 = (struct _HAM_DEPENDENCY_GROUP *)v6;
  }
  else
  {
    v23 = -1073741267;
    HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)v5);
    HampHostReleaseLockExclusiveEx(a2);
    HampDepGroupRunStateChangeWorker((struct _HAM_DEPENDENCY_GROUP *)v3);
    HampDepGroupRunStateChangeWorker((struct _HAM_DEPENDENCY_GROUP *)v6);
    if ( v3 )
    {
      HampDepGroupDereference((volatile signed __int64 *)v3);
    }
    if ( v6 )
    {
      HampDepGroupDereference((volatile signed __int64 *)v6);
    }
  }
  HampHostAcquireTwoLocksExclusive(v5, (PRTL_SRWLOCK)a2);
  return v23;
}
