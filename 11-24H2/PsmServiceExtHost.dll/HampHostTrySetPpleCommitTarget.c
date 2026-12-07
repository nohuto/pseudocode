/*
 * XREFs of ?HampHostTrySetPpleCommitTarget@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@_K@Z
 * Callers:
 *     ?RmSrvHostTrySetCommitTargetForPple@@YAJPEAU_RM_SERVICE_GLOBALS@@_KK1@Z
 * Callees:
 *     ?HampDepGroupRunStateChangeWorker@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostAcquireTwoLocksExclusive@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@0@Z
 *     ?HampHostCanStaticallyDonateCommit@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@_K@Z
 *     ?HampHostCheckEnterDependencyWorker@@YAPEAU_HAM_DEPENDENCY_GROUP@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostCheckQueueStateWorker@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostGetFirstActivity@@YAPEAU_HAM_ACTIVITY@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostReleaseLockExclusive@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamFindHost@@YAJPEAU_HOST_ACTIVITY_MANAGER@@_KW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostDereference@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 */

__int64 __fastcall HampHostTrySetPpleCommitTarget(_RTL_SRWLOCK *a1, __int64 a2)
{
  PRTL_SRWLOCK v2; // rsi
  int CanStaticallyDonateCommit; // ebx
  int v6; // ebp
  struct _HAM_ACTIVITY *FirstActivity; // r8
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rbx
  int Host; // eax
  PVOID Ptr; // rax
  struct _HAM_DEPENDENCY_GROUP *v14; // r14
  PRTL_SRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0LL;
  SRWLock = 0LL;
  if ( ((__int64)a1[83].Ptr & 0x200000000000000LL) == 0 )
  {
    return (unsigned int)-1073700845;
  }
  if ( a2 == -1 )
  {
    return (unsigned int)-1073741584;
  }
  if ( a2 )
  {
    HampHostAcquireLockExclusiveEx(a1, 0);
    FirstActivity = HampHostGetFirstActivity((struct _RM_HAM_ACTIVITY_HOST *)a1);
    while ( 1 )
    {
      if ( !FirstActivity )
      {
        goto LABEL_31;
      }
      v8 = *((_QWORD *)FirstActivity + 9);
      if ( v8 )
      {
        if ( *(_BYTE *)(v8 + 40) == 2 )
        {
          break;
        }
      }
      v9 = *((_QWORD *)FirstActivity + 12);
      v10 = *((_QWORD *)FirstActivity + 10);
      FirstActivity = 0LL;
      if ( v9 != v10 + 608 )
      {
        FirstActivity = (struct _HAM_ACTIVITY *)(v9 - 96);
      }
    }
    v11 = *(_QWORD *)(*(_QWORD *)(v8 + 8) + 24LL);
    if ( v11 == -1 )
    {
LABEL_31:
      CanStaticallyDonateCommit = -1058275323;
      goto LABEL_32;
    }
    HampHostReleaseLockExclusive((struct _RM_HAM_ACTIVITY_HOST *)a1);
    v6 = 0;
    Host = RmHamFindHost(
             (*(_QWORD *)(*(_QWORD *)((*(_QWORD *)(*((_QWORD *)a1[99].Ptr + 11) + 32LL) & 0xFFFFFFFFFFFFFFFCuLL) + 120)
                        + 32LL) & 0xFFFFFFFFFFFFFFFCuLL)
           - 392,
             v11,
             0,
             &SRWLock);
    v2 = SRWLock;
    CanStaticallyDonateCommit = Host;
    if ( Host >= 0 )
    {
      v6 = 1;
      HampHostAcquireTwoLocksExclusive(SRWLock, a1);
      Ptr = v2[89].Ptr;
      if ( Ptr )
      {
        if ( *(_RTL_SRWLOCK **)(*(_QWORD *)Ptr + 80LL) == a1 )
        {
          CanStaticallyDonateCommit = HampHostCanStaticallyDonateCommit((struct _RM_HAM_ACTIVITY_HOST *)v2, a2);
          if ( CanStaticallyDonateCommit >= 0 )
          {
            a1[120].Ptr = (PVOID)a2;
            HampHostCheckQueueStateWorker((struct _RM_HAM_ACTIVITY_HOST *)a1, 0);
            CanStaticallyDonateCommit = 0;
          }
        }
        else
        {
          CanStaticallyDonateCommit = -1058275322;
        }
      }
      else
      {
        CanStaticallyDonateCommit = -1058275323;
      }
    }
    if ( v2 )
    {
      HampHostReleaseLockExclusive((struct _RM_HAM_ACTIVITY_HOST *)v2);
    }
    if ( CanStaticallyDonateCommit < 0 )
    {
      goto LABEL_29;
    }
    if ( !v6 )
    {
      HampHostAcquireLockExclusiveEx(a1, 0);
    }
  }
  else
  {
    v6 = 1;
    HampHostAcquireLockExclusiveEx(a1, 0);
    a1[120].Ptr = 0LL;
    CanStaticallyDonateCommit = 0;
  }
  v14 = HampHostCheckEnterDependencyWorker((struct _RM_HAM_ACTIVITY_HOST *)a1);
  if ( !v14 )
  {
LABEL_29:
    if ( v6 )
    {
LABEL_32:
      HampHostReleaseLockExclusive((struct _RM_HAM_ACTIVITY_HOST *)a1);
    }
    goto LABEL_33;
  }
  HampHostReleaseLockExclusive((struct _RM_HAM_ACTIVITY_HOST *)a1);
  HampDepGroupRunStateChangeWorker(v14);
LABEL_33:
  if ( v2 )
  {
    RmHamHostDereference((struct _RM_HAM_ACTIVITY_HOST *)v2);
  }
  return (unsigned int)CanStaticallyDonateCommit;
}
