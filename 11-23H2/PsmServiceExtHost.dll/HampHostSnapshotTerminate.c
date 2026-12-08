/*
 * XREFs of ?HampHostSnapshotTerminate@@YAXPEAU_HAM_HOST_SNAPSHOT@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@KK@Z
 * Callers:
 *     ?HampAppTerminate@@YAJPEAU_HAM_APPLICATION@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@K@Z
 *     ?HampPkgTerminate@@YAJPEAU_HAM_PACKAGE@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@KPEAU_HAM_PROCESS_SNAPSHOT@@@Z
 *     ?HampSessionTerminate@@YAJPEAU_HAM_SESSION@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@K@Z
 *     ?HampUserTerminate@@YAJPEAU_HAM_USER@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@K@Z
 * Callees:
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostAcquireLockSharedEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostCheckQueueStateWorker@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostQueueTerminateEx@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@W4_HAM_ROUTINE_DEP_WORK_POLICY@@KPEA_KPEAK@Z
 *     ?HampHostReleaseLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostSnapshotGetNext@@YAPEAU_HAM_TERMINATION_HOST_BLOCK@@PEAU_HAM_HOST_SNAPSHOT@@@Z
 *     CempLockTrackerMarkReleased
 */

struct _HAM_TERMINATION_HOST_BLOCK *__fastcall HampHostSnapshotTerminate(
        __int64 a1,
        unsigned int a2,
        int a3,
        struct _HAM_CLIENT_CONTEXT *a4,
        unsigned int a5,
        char a6)
{
  __int64 *Next; // rax
  _RTL_SRWLOCK *v11; // rdi
  LARGE_INTEGER *v13; // r15
  _RTL_SRWLOCK **v14; // rdi
  unsigned __int64 v15; // rbp
  struct _HAM_TERMINATION_HOST_BLOCK *result; // rax
  _RTL_SRWLOCK *v17; // rsi
  __int64 v18; // rdx
  PVOID *v19; // r13
  __int64 v20; // rax
  _BOOL8 v21; // rdi
  LARGE_INTEGER InterruptTime; // [rsp+40h] [rbp-38h] BYREF
  __int64 v23; // [rsp+48h] [rbp-30h] BYREF
  unsigned int v25; // [rsp+A0h] [rbp+28h]

  if ( *(_DWORD *)(a1 + 8) )
  {
    Next = *(__int64 **)a1;
    for ( *(_DWORD *)(a1 + 16) = 1; Next; Next = (__int64 *)HampHostSnapshotGetNext((struct _HAM_HOST_SNAPSHOT *)a1) )
    {
      v11 = (_RTL_SRWLOCK *)*Next;
      HampHostQueueTerminateEx(*Next, a2, a3, a4, 0, 0, 0LL, &InterruptTime);
      if ( (a6 & 1) != 0 )
      {
        HampHostAcquireLockExclusiveEx(v11, 0);
        HampHostCheckQueueStateWorker((struct _RM_HAM_ACTIVITY_HOST *)v11, 0);
        HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)v11);
      }
    }
  }
  RtlQueryUnbiasedInterruptTime(&InterruptTime);
  v13 = (LARGE_INTEGER *)&v23;
  v14 = 0LL;
  v15 = InterruptTime.QuadPart / 0x2710uLL;
  if ( a5 == -1 )
  {
    v13 = 0LL;
  }
  result = (struct _HAM_TERMINATION_HOST_BLOCK *)(a5 + (unsigned int)v15);
  v25 = a5 + v15;
  if ( *(_DWORD *)(a1 + 8) )
  {
    v14 = *(_RTL_SRWLOCK ***)a1;
    *(_DWORD *)(a1 + 16) = 1;
  }
  if ( v14 )
  {
    do
    {
      v17 = *v14;
      HampHostAcquireLockSharedEx(*v14, 0LL);
      v19 = (PVOID *)(v14 + 1);
      do
      {
        CempLockTrackerMarkReleased(HampLockTrackerId, v18, 1u);
        RtlReleaseSRWLockShared(v17);
        if ( v13 )
        {
          v20 = v25 - (unsigned int)v15;
          if ( (unsigned int)v20 >= a5 )
          {
            v23 = 0LL;
          }
          else
          {
            v23 = -10000 * v20;
          }
        }
        RtlWaitOnAddress(&v17[102], v19, 8uLL, v13);
        if ( a5 == -1 )
        {
          LODWORD(v21) = 0;
        }
        else
        {
          RtlQueryUnbiasedInterruptTime(&InterruptTime);
          LODWORD(v15) = InterruptTime.QuadPart / 0x2710uLL;
          v21 = v25 - (unsigned int)v15 > a5;
        }
        HampHostAcquireLockSharedEx(v17, 0LL);
      }
      while ( *v19 == v17[102].Ptr && !v21 );
      CempLockTrackerMarkReleased(HampLockTrackerId, v18, 1u);
      RtlReleaseSRWLockShared(v17);
      result = HampHostSnapshotGetNext((struct _HAM_HOST_SNAPSHOT *)a1);
      v14 = (_RTL_SRWLOCK **)result;
    }
    while ( result );
  }
  return result;
}
