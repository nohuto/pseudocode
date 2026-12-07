/*
 * XREFs of RtlInsertDynamicFunctionTable
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExRaiseDatatypeMisalignment
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     memmove
 */

__int64 __fastcall RtlInsertDynamicFunctionTable(__int64 a1)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rax
  unsigned int v4; // eax
  __int64 v6; // r13
  unsigned int v7; // ebx
  struct _KTHREAD *CurrentThread; // r12
  char *v9; // rdi
  unsigned int v10; // esi
  unsigned int v11; // ecx
  unsigned int v12; // r9d
  unsigned __int64 *v13; // rcx
  __int64 v14; // r14
  bool v15; // zf
  __int64 v16; // r14
  unsigned __int64 v17; // rcx
  char *Pool2; // rax
  _OWORD *v19; // rcx
  int v20; // [rsp+20h] [rbp-48h]
  int v21; // [rsp+24h] [rbp-44h]
  unsigned __int64 v22; // [rsp+28h] [rbp-40h]
  unsigned __int64 v23; // [rsp+30h] [rbp-38h]
  _KPROCESS *Process; // [rsp+78h] [rbp+10h]

  if ( (a1 & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v22 = *(_QWORD *)(a1 + 48);
  v2 = *(_QWORD *)(a1 + 40);
  v23 = v2;
  if ( v2 < v22 )
  {
    return 3221225621LL;
  }
  v3 = v2 - v22;
  if ( v3 > 0xFFFFFFFF )
  {
    return 3221225621LL;
  }
  v21 = v3;
  v4 = *(_DWORD *)(a1 + 84);
  if ( v4 > 0x15555555 )
  {
    return 3221225621LL;
  }
  v20 = 12 * v4;
  v6 = 0LL;
  v7 = 0;
  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->Process;
  --CurrentThread->SpecialApcDisable;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)&Process[1].UserCetLogging, 0);
  v9 = *(char **)&Process[1].PrimaryGroup;
  if ( v9 )
  {
    v10 = *(_DWORD *)v9;
    v11 = *((_DWORD *)v9 + 1);
  }
  else
  {
    v10 = 0;
    v11 = 0;
  }
  if ( v10 + 1 <= v11 )
  {
    goto LABEL_11;
  }
  v16 = v11 + 10;
  if ( (unsigned int)v16 < v11 || (v17 = 24 * v16 + 16, v17 >= 0xFFFFFFFF) )
  {
    v7 = -1073741675;
  }
  else
  {
    v6 = *(_QWORD *)&Process[1].PrimaryGroup;
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, (unsigned int)v17, 'FDtR');
    v9 = Pool2;
    if ( Pool2 )
    {
      v19 = Pool2 + 16;
      if ( v10 )
      {
        memmove(v19, (const void *)(v6 + 16), 24LL * v10);
      }
      else
      {
        *v19 = 0LL;
        *((_QWORD *)Pool2 + 4) = 0LL;
        v10 = 1;
      }
      *(_DWORD *)v9 = v10;
      *((_DWORD *)v9 + 1) = v16;
      v9[12] = 0;
      *(_QWORD *)&Process[1].PrimaryGroup = v9;
LABEL_11:
      v12 = 1;
      if ( v10 > 1 )
      {
        v13 = (unsigned __int64 *)(v9 + 48);
        do
        {
          if ( v22 < *v13 )
          {
            break;
          }
          ++v12;
          v13 += 3;
        }
        while ( v12 < v10 );
      }
      if ( *(_QWORD *)&v9[24 * v12] + (unsigned __int64)*(unsigned int *)&v9[24 * v12 + 8] > v22
        || v12 < v10 && *(_QWORD *)&v9[24 * v12 + 24] < v23 )
      {
        v7 = -1073741800;
      }
      else
      {
        v14 = 24LL * v12;
        if ( v12 != v10 )
        {
          memmove(&v9[16 * v12 + 40 + 8 * v12], &v9[v14 + 16], 24LL * (v10 - v12));
        }
        *(_QWORD *)&v9[v14 + 16] = a1;
        *(_QWORD *)&v9[v14 + 24] = v22;
        *(_DWORD *)&v9[v14 + 32] = v21;
        *(_DWORD *)&v9[v14 + 36] = v20;
        *(_DWORD *)v9 = v10 + 1;
      }
      goto LABEL_21;
    }
    v7 = -1073741670;
    v6 = 0LL;
  }
LABEL_21:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&Process[1].UserCetLogging, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&Process[1].UserCetLogging);
  }
  KeAbPostRelease((ULONG_PTR)&Process[1].UserCetLogging);
  v15 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v15 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( v6 )
  {
    ExFreePoolWithTag((PVOID)v6, 'FDtR');
  }
  return v7;
}
