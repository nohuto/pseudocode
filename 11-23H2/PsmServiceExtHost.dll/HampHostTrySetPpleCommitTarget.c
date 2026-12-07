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
 *     ?HampHostGetNextActivity@@YAPEAU_HAM_ACTIVITY@@PEAU1@@Z
 *     ?HampHostReleaseLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?RmHamFindHost@@YAJPEAU_HOST_ACTIVITY_MANAGER@@_KW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpActivityHostCheckQueueDelete@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 */

__int64 __fastcall HampHostTrySetPpleCommitTarget(_RTL_SRWLOCK *a1, __int64 a2)
{
  PRTL_SRWLOCK v2; // rsi
  int CanStaticallyDonateCommit; // ebx
  int v6; // ebp
  struct _HAM_ACTIVITY *i; // rax
  __int64 v8; // rax
  struct _HAM_ACTIVITY *v9; // rcx
  unsigned __int64 v12; // rbx
  int Host; // eax
  PVOID Ptr; // rax
  struct _HAM_DEPENDENCY_GROUP *v15; // r14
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
    for ( i = HampHostGetFirstActivity((struct _RM_HAM_ACTIVITY_HOST *)a1); ; i = HampHostGetNextActivity(v9) )
    {
      v9 = i;
      if ( !i )
      {
        goto LABEL_12;
      }
      v8 = *((_QWORD *)i + 9);
      if ( v8 )
      {
        if ( *(_BYTE *)(v8 + 40) == 2 )
        {
          break;
        }
      }
    }
    v12 = *(_QWORD *)(*(_QWORD *)(v8 + 8) + 24LL);
    if ( v12 == -1LL )
    {
LABEL_12:
      CanStaticallyDonateCommit = -1058275323;
      goto LABEL_13;
    }
    HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)a1);
    v6 = 0;
    Host = RmHamFindHost(
             (*(_QWORD *)(*(_QWORD *)((*(_QWORD *)(*((_QWORD *)a1[99].Ptr + 11) + 32LL) & 0xFFFFFFFFFFFFFFFCuLL) + 120)
                        + 32LL) & 0xFFFFFFFFFFFFFFFCuLL)
           - 392,
             v12,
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
      HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)v2);
    }
    if ( CanStaticallyDonateCommit < 0 )
    {
      goto LABEL_34;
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
  v15 = HampHostCheckEnterDependencyWorker((struct _RM_HAM_ACTIVITY_HOST *)a1);
  if ( !v15 )
  {
LABEL_34:
    if ( v6 )
    {
LABEL_13:
      HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)a1);
    }
    goto LABEL_14;
  }
  HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)a1);
  HampDepGroupRunStateChangeWorker(v15);
LABEL_14:
  if ( v2 )
  {
    RmpAcquireGlobalLock();
    if ( v2[75].Ptr-- == (PVOID)1 )
    {
      RmpActivityHostCheckQueueDelete((struct _RM_ACTIVITY_HOST *)((unsigned __int64)&v2[-8] & -(__int64)(v2 != 0LL)));
    }
    RmpReleaseGlobalLock();
  }
  return (unsigned int)CanStaticallyDonateCommit;
}
