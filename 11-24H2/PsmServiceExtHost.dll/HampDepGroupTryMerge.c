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
 *     ?HampDepLinkAcquireLockExclusive@@YAXPEAU_HAM_DEPENDENCY_LINK@@@Z
 *     ?HampDepLinkReleaseLockExclusive@@YAXPEAU_HAM_DEPENDENCY_LINK@@@Z
 *     ?HampHostAcquireTwoLocksExclusive@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@0@Z
 *     ?HampHostReleaseTwoLocksExclusive@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@0@Z
 *     __security_check_cookie
 */

__int64 __fastcall HampDepGroupTryMerge(_RTL_SRWLOCK *a1, _RTL_SRWLOCK *a2, struct _HAM_DEPENDENCY_GROUP **a3)
{
  char *Ptr; // rdi
  _RTL_SRWLOCK *v5; // r15
  char *v6; // rbx
  struct _HAM_DEPENDENCY_GROUP *v7; // rcx
  struct _HAM_DEPENDENCY_GROUP *v8; // rsi
  _RTL_BALANCED_NODE *i; // rsi
  _RTL_BALANCED_NODE *j; // rsi
  __int64 v11; // rdx
  struct _HAM_DEPENDENCY_LINK *FirstLink; // r14
  struct _RTL_BALANCED_NODE **v13; // r15
  unsigned __int64 v14; // rsi
  BOOLEAN v15; // r8
  int v16; // r12d
  unsigned __int64 v17; // rax
  __int64 v18; // rdx
  unsigned int v19; // esi
  __int128 v21; // [rsp+20h] [rbp-40h] BYREF
  struct _RM_HAM_ACTIVITY_HOST *v22; // [rsp+38h] [rbp-28h]
  struct _HAM_DEPENDENCY_GROUP **v23; // [rsp+40h] [rbp-20h]
  unsigned __int64 v24[2]; // [rsp+48h] [rbp-18h] BYREF

  Ptr = (char *)a1[88].Ptr;
  v21 = 0LL;
  v23 = a3;
  v5 = a1;
  v22 = (struct _RM_HAM_ACTIVITY_HOST *)a1;
  if ( _InterlockedIncrement64((volatile signed __int64 *)Ptr + 12) <= 1 )
  {
    __fastfail(0xEu);
  }
  v6 = (char *)a2[88].Ptr;
  if ( _InterlockedIncrement64((volatile signed __int64 *)v6 + 12) <= 1 )
  {
    __fastfail(0xEu);
  }
  HampHostReleaseTwoLocksExclusive((struct _RM_HAM_ACTIVITY_HOST *)a1, (struct _RM_HAM_ACTIVITY_HOST *)a2);
  if ( *(_QWORD *)Ptr >= *(_QWORD *)v6 )
  {
    v7 = (struct _HAM_DEPENDENCY_GROUP *)v6;
    v8 = (struct _HAM_DEPENDENCY_GROUP *)Ptr;
  }
  else
  {
    v7 = (struct _HAM_DEPENDENCY_GROUP *)Ptr;
    v8 = (struct _HAM_DEPENDENCY_GROUP *)v6;
  }
  HampDepGroupWaitEnterStateChange(v7);
  HampDepGroupWaitEnterStateChange(v8);
  HampHostAcquireTwoLocksExclusive(v5, a2);
  if ( v5[88].Ptr == Ptr && a2[88].Ptr == v6 )
  {
    HampHostReleaseTwoLocksExclusive((struct _RM_HAM_ACTIVITY_HOST *)v5, (struct _RM_HAM_ACTIVITY_HOST *)a2);
    *((_QWORD *)&v21 + 1) = &v21;
    *(_QWORD *)&v21 = &v21;
    HampDepGroupTryLockAndReferenceMembers((_RTL_SRWLOCK *)Ptr, (struct _HAM_DEPENDENCY_WORKER_CONTEXT *)&v21);
    for ( i = (_RTL_BALANCED_NODE *)v21; i != (_RTL_BALANCED_NODE *)&v21; i = i->Children[0] )
    {
      HampDepGroupRemoveHostForMerge((struct _HAM_DEPENDENCY_GROUP *)Ptr, i - 31);
    }
    HampDepGroupReleaseLockExclusive((struct _HAM_DEPENDENCY_GROUP *)Ptr);
    for ( j = (_RTL_BALANCED_NODE *)v21; j != (_RTL_BALANCED_NODE *)&v21; j = j->Children[0] )
    {
      HampDepGroupAddHost((struct _HAM_DEPENDENCY_GROUP *)v6, j - 31);
    }
    FirstLink = HampDepGroupGetFirstLink((struct _HAM_DEPENDENCY_GROUP *)Ptr);
    if ( FirstLink )
    {
      v13 = (struct _RTL_BALANCED_NODE **)(v6 + 72);
      do
      {
        HampDepLinkAcquireLockExclusive(FirstLink, v11);
        HampDepGroupAcquireLockExclusive((_RTL_SRWLOCK *)Ptr);
        RtlRbRemoveNode((PRTL_RB_TREE)(Ptr + 72), (PRTL_BALANCED_NODE)FirstLink);
        *((_QWORD *)FirstLink + 2) = -1LL;
        HampDepGroupReleaseLockExclusive((struct _HAM_DEPENDENCY_GROUP *)Ptr);
        v24[0] = *((_QWORD *)FirstLink + 3);
        v24[1] = *((_QWORD *)FirstLink + 4);
        HampDepGroupAcquireLockExclusive((_RTL_SRWLOCK *)v6);
        v14 = (unsigned __int64)*v13;
        if ( (v6[80] & 1) != 0 && v14 )
        {
          v14 ^= (unsigned __int64)v13;
        }
        v15 = 0;
        v16 = v6[80] & 1;
        if ( v14 )
        {
          while ( 1 )
          {
            if ( (int)HampDepGroupCompareDependencyLinkForRbTree(v24, (struct _RTL_BALANCED_NODE *)v14) < 0 )
            {
              v17 = *(_QWORD *)v14;
              if ( v16 )
              {
                if ( !v17 )
                {
                  goto LABEL_33;
                }
                v17 ^= v14;
              }
              if ( !v17 )
              {
LABEL_33:
                v15 = 0;
                break;
              }
            }
            else
            {
              v17 = *(_QWORD *)(v14 + 8);
              if ( v16 )
              {
                if ( !v17 )
                {
                  goto LABEL_27;
                }
                v17 ^= v14;
              }
              if ( !v17 )
              {
LABEL_27:
                v15 = 1;
                break;
              }
            }
            v14 = v17;
          }
        }
        RtlRbInsertNodeEx((PRTL_RB_TREE)(v6 + 72), (PRTL_BALANCED_NODE)v14, v15, (PRTL_BALANCED_NODE)FirstLink);
        HampDepGroupReleaseLockExclusive((struct _HAM_DEPENDENCY_GROUP *)v6);
        HampDepGroupDereference(*((struct _HAM_DEPENDENCY_GROUP **)FirstLink + 5));
        if ( _InterlockedIncrement64((volatile signed __int64 *)v6 + 12) <= 1 )
        {
          __fastfail(0xEu);
        }
        *((_QWORD *)FirstLink + 5) = v6;
        HampDepLinkReleaseLockExclusive(FirstLink, v18);
        FirstLink = HampDepGroupGetFirstLink((struct _HAM_DEPENDENCY_GROUP *)Ptr);
      }
      while ( FirstLink );
      v5 = (_RTL_SRWLOCK *)v22;
    }
    HampDepGroupUnlockMembers((struct _HAM_DEPENDENCY_WORKER_CONTEXT **)&v21);
    HampDepGroupDereferenceMembers((struct _HAM_DEPENDENCY_WORKER_CONTEXT **)&v21);
    HampDepGroupRunStateChangeWorker((struct _HAM_DEPENDENCY_GROUP *)Ptr);
    HampDepGroupDereference((struct _HAM_DEPENDENCY_GROUP *)Ptr);
    v19 = 0;
    *v23 = (struct _HAM_DEPENDENCY_GROUP *)v6;
  }
  else
  {
    v19 = -1073741267;
    HampHostReleaseTwoLocksExclusive((struct _RM_HAM_ACTIVITY_HOST *)v5, (struct _RM_HAM_ACTIVITY_HOST *)a2);
    HampDepGroupRunStateChangeWorker((struct _HAM_DEPENDENCY_GROUP *)Ptr);
    HampDepGroupRunStateChangeWorker((struct _HAM_DEPENDENCY_GROUP *)v6);
    if ( Ptr )
    {
      HampDepGroupDereference((struct _HAM_DEPENDENCY_GROUP *)Ptr);
    }
    if ( v6 )
    {
      HampDepGroupDereference((struct _HAM_DEPENDENCY_GROUP *)v6);
    }
  }
  HampHostAcquireTwoLocksExclusive(v5, a2);
  return v19;
}
