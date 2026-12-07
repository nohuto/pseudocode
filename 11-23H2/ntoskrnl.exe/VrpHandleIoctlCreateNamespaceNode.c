/*
 * XREFs of VrpHandleIoctlCreateNamespaceNode
 * Callers:
 *     VrpIoctlDeviceDispatch
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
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

__int64 __fastcall VrpHandleIoctlCreateNamespaceNode(
        __int64 a1,
        unsigned int a2,
        char a3,
        __int64 a4,
        PVOID ReturnedSiloContext,
        PESILO Silo)
{
  PVOID v8; // rsi
  int v9; // r13d
  unsigned __int16 *v10; // rdi
  int v11; // eax
  int v12; // edx
  unsigned int v13; // edx
  int JobSilo; // ebx
  int v15; // r12d
  unsigned __int64 v16; // rax
  int v17; // r14d
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v19; // rbx
  char *v20; // rcx
  __int64 *v21; // rax
  __int64 *v22; // rdi
  int v23; // eax
  char v24; // r15
  PEJOB Job; // [rsp+40h] [rbp-30h] BYREF
  PVOID v27; // [rsp+48h] [rbp-28h] BYREF
  __int128 v28; // [rsp+50h] [rbp-20h] BYREF
  __int128 v29; // [rsp+60h] [rbp-10h] BYREF
  unsigned __int16 *v30; // [rsp+B8h] [rbp+48h] BYREF

  Job = 0LL;
  ReturnedSiloContext = 0LL;
  v30 = 0LL;
  Silo = 0LL;
  v8 = 0LL;
  v9 = 0;
  v10 = 0LL;
  v29 = 0LL;
  v28 = 0LL;
  if ( a2 < 0x18 )
  {
    goto LABEL_29;
  }
  v11 = *(unsigned __int16 *)(a1 + 8);
  if ( (v11 & 1) != 0 || (v12 = *(unsigned __int16 *)(a1 + 10), (v12 & 1) != 0) )
  {
    JobSilo = -1073741811;
  }
  else
  {
    if ( !(_WORD)v11 )
    {
      goto LABEL_29;
    }
    if ( !(_WORD)v12 )
    {
      goto LABEL_29;
    }
    v13 = v11 + 20 + v12;
    if ( v11 + 20 > v13 || a2 < v13 )
    {
      goto LABEL_29;
    }
    JobSilo = ObpReferenceObjectByHandleWithTag(*(_QWORD *)a1, 6, (__int64)PsJobType, a3, 'RVmC', &Job, 0LL, 0LL);
    if ( JobSilo >= 0 )
    {
      v15 = *(_DWORD *)(a1 + 12);
      *((_QWORD *)&v29 + 1) = a1 + 20;
      v16 = *(unsigned __int16 *)(a1 + 8);
      WORD1(v29) = v16;
      LOWORD(v29) = v16;
      *((_QWORD *)&v28 + 1) = a1 + 2 * ((v16 >> 1) + 10);
      LOWORD(v16) = *(_WORD *)(a1 + 10);
      v17 = *(_DWORD *)(a1 + 16);
      WORD1(v28) = v16;
      LOWORD(v28) = v16;
      if ( (v15 & 7) != v15 )
      {
        goto LABEL_29;
      }
      JobSilo = PsGetJobSilo(Job, &Silo);
      if ( JobSilo >= 0 )
      {
        if ( !PsIsThreadInSilo((__int64)KeGetCurrentThread(), (__int64)Silo) )
        {
          v27 = 0LL;
          VRegEnabledInJob(&v27);
          JobSilo = PsGetPermanentSiloContext(Silo, VrpSiloContextSlot, &ReturnedSiloContext);
          if ( JobSilo < 0 )
          {
            v8 = ReturnedSiloContext;
            v10 = v30;
          }
          else
          {
            CurrentThread = KeGetCurrentThread();
            v19 = (unsigned __int64 *)((char *)ReturnedSiloContext + 16);
            v20 = (char *)ReturnedSiloContext + 16;
            --CurrentThread->KernelApcDisable;
            v21 = (__int64 *)KeAbPreAcquire((__int64)v20, 0LL);
            v22 = v21;
            if ( _interlockedbittestandset64((volatile signed __int32 *)v19, 0LL) )
            {
              ExfAcquirePushLockExclusiveEx(v19, v21, (__int64)v19);
            }
            if ( v22 )
            {
              *((_BYTE *)v22 + 18) = 1;
            }
            v8 = ReturnedSiloContext;
            v9 = 1;
            v23 = VrpCreateNamespaceNode(
                    (__int64)ReturnedSiloContext,
                    (unsigned __int16 *)&v29,
                    v27,
                    (unsigned __int16 *)&v28,
                    v15,
                    v17,
                    &v30);
            v10 = v30;
            JobSilo = v23;
            if ( v23 >= 0 )
            {
              JobSilo = VrpAddNamespaceNodeToList((unsigned __int64 *)v8, v30);
              if ( JobSilo >= 0 )
              {
                JobSilo = VrpCreateNamespaceNodePlaceholderKey((__int64)v10);
                if ( JobSilo >= 0 )
                {
                  JobSilo = 0;
                  v30 = 0LL;
                  v10 = 0LL;
                }
              }
            }
          }
          goto LABEL_21;
        }
LABEL_29:
        JobSilo = -1073741811;
        goto LABEL_26;
      }
    }
  }
LABEL_21:
  if ( v10 )
  {
    VrpDestroyNamespaceNode((unsigned __int64 *)v8, (__int64)v10);
  }
  if ( v9 )
  {
    v24 = _InterlockedExchangeAdd64((volatile signed __int64 *)v8 + 2, 0xFFFFFFFFFFFFFFFFuLL);
    if ( (v24 & 2) != 0 && (v24 & 4) == 0 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v8 + 2);
    }
    KeAbPostRelease((ULONG_PTR)v8 + 16);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
LABEL_26:
  if ( Job )
  {
    ObfDereferenceObjectWithTag(Job, 'RVmC');
  }
  return (unsigned int)JobSilo;
}
