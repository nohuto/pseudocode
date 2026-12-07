/*
 * XREFs of VrpHandleIoctlCreateMultipleNamespaceNodes
 * Callers:
 *     VrpIoctlDeviceDispatch
 * Callees:
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsGetJobSilo
 *     PsGetPermanentSiloContext
 *     PsIsThreadInSilo
 *     VRegEnabledInJob
 *     VrpAddNamespaceNodeToList
 *     VrpCreateNamespaceNode
 *     VrpCreateNamespaceNodePlaceholderKey
 *     VrpDestroyNamespaceNode
 */

__int64 __fastcall VrpHandleIoctlCreateMultipleNamespaceNodes(
        __int64 a1,
        unsigned int a2,
        char a3,
        __int64 a4,
        __int64 a5,
        PVOID ReturnedSiloContext)
{
  unsigned __int16 *v6; // rbx
  PVOID v7; // r13
  int v8; // r12d
  unsigned __int64 v9; // r14
  int JobSilo; // esi
  void *v11; // r9
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v13; // rsi
  char *v14; // rcx
  __int64 *v15; // rax
  __int64 *v16; // r15
  __int64 v17; // rax
  __int64 v18; // r8
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  int v23; // esi
  unsigned __int16 *Pool2; // rax
  unsigned __int16 *v25; // r15
  PVOID v26; // r8
  unsigned __int16 *v27; // r14
  __int64 v28; // rdx
  PESILO Silo; // [rsp+40h] [rbp-40h] BYREF
  PEJOB Job; // [rsp+48h] [rbp-38h] BYREF
  PVOID v32; // [rsp+50h] [rbp-30h] BYREF
  __int64 v33; // [rsp+58h] [rbp-28h] BYREF
  __int128 v34; // [rsp+60h] [rbp-20h] BYREF
  __int128 v35; // [rsp+70h] [rbp-10h] BYREF
  unsigned int v38; // [rsp+D8h] [rbp+58h]
  int v39; // [rsp+E0h] [rbp+60h]

  v6 = 0LL;
  Job = 0LL;
  v7 = 0LL;
  ReturnedSiloContext = 0LL;
  v8 = 0;
  Silo = 0LL;
  v9 = 12LL;
  if ( a2 < 0xC )
  {
    goto LABEL_2;
  }
  ObpReferenceObjectByHandleWithTag(*(_QWORD *)a1, 6, (__int64)PsJobType, a3, 'RVmC', &Job, 0LL, 0LL);
  JobSilo = PsGetJobSilo(Job, &Silo);
  if ( JobSilo >= 0 )
  {
    if ( PsIsThreadInSilo((__int64)KeGetCurrentThread(), (__int64)Silo) )
    {
LABEL_2:
      JobSilo = -1073741811;
      goto LABEL_44;
    }
    v32 = v11;
    VRegEnabledInJob(&v32);
    JobSilo = PsGetPermanentSiloContext(Silo, VrpSiloContextSlot, &ReturnedSiloContext);
    if ( JobSilo < 0 )
    {
      v7 = ReturnedSiloContext;
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      v13 = (unsigned __int64 *)((char *)ReturnedSiloContext + 16);
      v14 = (char *)ReturnedSiloContext + 16;
      --CurrentThread->KernelApcDisable;
      v15 = (__int64 *)KeAbPreAcquire((__int64)v14, 0LL);
      v16 = v15;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v13, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v13, v15, (__int64)v13);
      }
      v8 = 1;
      if ( v16 )
      {
        *((_BYTE *)v16 + 18) = 1;
      }
      v17 = a1;
      v7 = ReturnedSiloContext;
      v38 = 0;
      if ( *(_DWORD *)(a1 + 8) )
      {
        do
        {
          v18 = v9 + v17;
          v33 = 0LL;
          v19 = v9 + 12;
          v35 = 0LL;
          v34 = 0LL;
          if ( v9 >= v9 + 12 )
          {
            goto LABEL_33;
          }
          if ( a2 < v19 )
          {
            goto LABEL_33;
          }
          v20 = *(unsigned __int16 *)(v18 + 4);
          if ( (v20 & 1) != 0 )
          {
            goto LABEL_33;
          }
          if ( !(_WORD)v20 )
          {
            goto LABEL_33;
          }
          v21 = v20 + v19;
          if ( v19 > v20 + v19 )
          {
            goto LABEL_33;
          }
          v22 = *(unsigned __int16 *)(v18 + 6);
          if ( (v22 & 1) != 0 )
          {
            goto LABEL_33;
          }
          if ( !(_WORD)v22 )
          {
            goto LABEL_33;
          }
          v9 = v21 + v22;
          if ( v21 > v21 + v22 )
          {
            goto LABEL_33;
          }
          if ( a2 < v9 )
          {
            goto LABEL_33;
          }
          v23 = *(_DWORD *)(v18 + 8);
          *((_QWORD *)&v35 + 1) = v18 + 12;
          WORD1(v35) = v20;
          LOWORD(v35) = v20;
          WORD1(v34) = v22;
          LOWORD(v34) = v22;
          *((_QWORD *)&v34 + 1) = v18 + 2 * (((unsigned __int64)(unsigned int)v20 >> 1) + 6);
          v39 = *(_DWORD *)v18;
          if ( (v23 & 7) != v23 )
          {
LABEL_33:
            JobSilo = -1073741811;
            goto LABEL_35;
          }
          Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'geRV');
          v25 = Pool2;
          if ( !Pool2 )
          {
            JobSilo = -1073741670;
            goto LABEL_35;
          }
          v26 = v32;
          *(_QWORD *)Pool2 = v6;
          *((_QWORD *)Pool2 + 1) = 0LL;
          v6 = Pool2;
          JobSilo = VrpCreateNamespaceNode(
                      (__int64)v7,
                      (unsigned __int16 *)&v35,
                      v26,
                      (unsigned __int16 *)&v34,
                      v23,
                      v39,
                      &v33);
          if ( JobSilo < 0 )
          {
            goto LABEL_36;
          }
          *((_QWORD *)v6 + 1) = v33;
          v17 = a1;
          ++v38;
        }
        while ( v38 < *(_DWORD *)(a1 + 8) );
        v27 = v6;
        do
        {
          JobSilo = VrpAddNamespaceNodeToList((unsigned __int64 *)v7, *((unsigned __int16 **)v25 + 1));
          if ( JobSilo < 0 )
          {
            v25 = v6;
            goto LABEL_36;
          }
          v25 = *(unsigned __int16 **)v25;
        }
        while ( v25 );
        v25 = v6;
        do
        {
          JobSilo = VrpCreateNamespaceNodePlaceholderKey(*((_QWORD *)v27 + 1));
          if ( JobSilo < 0 )
          {
            goto LABEL_36;
          }
          v27 = *(unsigned __int16 **)v27;
        }
        while ( v27 );
      }
      JobSilo = 0;
    }
  }
LABEL_35:
  while ( 1 )
  {
    v25 = v6;
    if ( !v6 )
    {
      break;
    }
LABEL_36:
    v6 = *(unsigned __int16 **)v6;
    if ( JobSilo < 0 )
    {
      v28 = *((_QWORD *)v25 + 1);
      if ( v28 )
      {
        VrpDestroyNamespaceNode((unsigned __int64 *)v7, v28);
      }
    }
    ExFreePoolWithTag(v25, 'geRV');
  }
  if ( v8 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v7 + 2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v7 + 2);
    }
    KeAbPostRelease((ULONG_PTR)v7 + 16);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
LABEL_44:
  if ( Job )
  {
    ObfDereferenceObjectWithTag(Job, 'RVmC');
  }
  return (unsigned int)JobSilo;
}
