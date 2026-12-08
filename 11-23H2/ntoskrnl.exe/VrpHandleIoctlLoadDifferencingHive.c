/*
 * XREFs of VrpHandleIoctlLoadDifferencingHive
 * Callers:
 *     VrpIoctlDeviceDispatch
 * Callees:
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsGetJobSilo
 *     PsGetPermanentSiloContext
 *     PsIsThreadInSilo
 *     SeSinglePrivilegeCheck
 *     VrpLoadDifferencingHive
 *     VrpUnloadDifferencingHive
 */

__int64 __fastcall VrpHandleIoctlLoadDifferencingHive(
        __int64 a1,
        unsigned int a2,
        KPROCESSOR_MODE a3,
        __int64 a4,
        _EJOB *ReturnedSiloContext,
        PEJOB Job)
{
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // r8
  int v11; // r9d
  unsigned int v12; // r10d
  ULONG_PTR v13; // rcx
  int JobSilo; // edi
  struct _KTHREAD *CurrentThread; // rax
  _EX_RUNDOWN_REF *p_Blink; // rsi
  struct _LIST_ENTRY **v17; // rcx
  __int64 *v18; // rax
  __int64 *v19; // rdi
  _EJOB *v20; // r15
  struct _LIST_ENTRY *Pool2; // rdi
  char v22; // bl
  void *Src[2]; // [rsp+40h] [rbp-30h] BYREF
  UNICODE_STRING v25; // [rsp+50h] [rbp-20h] BYREF
  __int128 v26; // [rsp+60h] [rbp-10h] BYREF
  PESILO Silo; // [rsp+B8h] [rbp+48h] BYREF

  Job = 0LL;
  ReturnedSiloContext = 0LL;
  Silo = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  *(_OWORD *)Src = 0LL;
  if ( !SeSinglePrivilegeCheck(SeBackupPrivilege, a3) || !SeSinglePrivilegeCheck(SeRestorePrivilege, a3) )
  {
    return (unsigned int)-1073741727;
  }
  if ( a2 < 0x30 )
  {
    return (unsigned int)-1073741811;
  }
  v9 = *(unsigned __int16 *)(a1 + 20);
  if ( (v9 & 1) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  v10 = *(unsigned __int16 *)(a1 + 22);
  if ( (v10 & 1) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  v11 = *(unsigned __int16 *)(a1 + 24);
  if ( (v11 & 1) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !(_WORD)v9 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !(_WORD)v10 )
  {
    return (unsigned int)-1073741811;
  }
  v12 = v9 + 40 + v10;
  if ( (int)v9 + 40 > v12 || v12 > v12 + v11 || a2 < v12 + v11 || (*(_DWORD *)(a1 + 12) & 1) != 0 && !(_WORD)v11 )
  {
    return (unsigned int)-1073741811;
  }
  WORD1(Src[0]) = *(_WORD *)(a1 + 20);
  LOWORD(Src[0]) = v9;
  Src[1] = (void *)(a1 + 40);
  WORD1(v26) = v10;
  v13 = *(_QWORD *)a1;
  *((_QWORD *)&v26 + 1) = a1 + 40 + 2 * (v9 >> 1);
  LOWORD(v26) = v10;
  v25.MaximumLength = v11;
  v25.Buffer = (wchar_t *)(*((_QWORD *)&v26 + 1) + 2 * (v10 >> 1));
  v25.Length = v11;
  JobSilo = ObpReferenceObjectByHandleWithTag(v13, 6, (__int64)PsJobType, a3, 'RVmC', &Job, 0LL, 0LL);
  if ( JobSilo >= 0 )
  {
    JobSilo = PsGetJobSilo(Job, &Silo);
    if ( JobSilo >= 0 )
    {
      if ( PsIsThreadInSilo((__int64)KeGetCurrentThread(), (__int64)Silo) )
      {
        JobSilo = -1073741811;
      }
      else
      {
        JobSilo = PsGetPermanentSiloContext(Silo, VrpSiloContextSlot, (PVOID *)&ReturnedSiloContext);
        if ( JobSilo >= 0 )
        {
          CurrentThread = KeGetCurrentThread();
          p_Blink = (_EX_RUNDOWN_REF *)&ReturnedSiloContext->Event.Header.WaitListHead.Blink;
          v17 = &ReturnedSiloContext->Event.Header.WaitListHead.Blink;
          --CurrentThread->KernelApcDisable;
          v18 = (__int64 *)KeAbPreAcquire((__int64)v17, 0LL);
          v19 = v18;
          if ( _interlockedbittestandset64((volatile signed __int32 *)p_Blink, 0LL) )
          {
            ExfAcquirePushLockExclusiveEx(&p_Blink->Count, v18, (__int64)p_Blink);
          }
          if ( v19 )
          {
            *((_BYTE *)v19 + 18) = 1;
          }
          v20 = ReturnedSiloContext;
          if ( *(_DWORD *)(&ReturnedSiloContext->JobLock.26 + 1) )
          {
            JobSilo = -1073741738;
          }
          else
          {
            JobSilo = VrpLoadDifferencingHive(
                        (const UNICODE_STRING *)Src,
                        (const void **)&v26,
                        &v25,
                        *(_DWORD *)(a1 + 16),
                        *(_DWORD *)(a1 + 12) & 1,
                        (*(_DWORD *)(a1 + 12) >> 1) & 1,
                        (*(_DWORD *)(a1 + 12) >> 2) & 1,
                        *(void **)(a1 + 32));
            if ( JobSilo >= 0 )
            {
              Pool2 = (struct _LIST_ENTRY *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)LOWORD(Src[0]) + 10, 'geRV');
              if ( Pool2 )
              {
                LOWORD(Pool2->Blink) = Src[0];
                memmove((char *)&Pool2->Blink + 2, Src[1], LOWORD(Src[0]));
                Pool2->Flink = v20->JobLinks.Flink;
                v20->JobLinks.Flink = Pool2;
                v22 = _InterlockedExchangeAdd64((volatile signed __int64 *)p_Blink, 0xFFFFFFFFFFFFFFFFuLL);
                if ( (v22 & 2) != 0 && (v22 & 4) == 0 )
                {
                  ExfTryToWakePushLock(p_Blink);
                }
                KeAbPostRelease((ULONG_PTR)p_Blink);
                KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
                JobSilo = 0;
                goto LABEL_26;
              }
              JobSilo = -1073741670;
              VrpUnloadDifferencingHive((UNICODE_STRING *)Src);
            }
          }
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)p_Blink, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock(p_Blink);
          }
          KeAbPostRelease((ULONG_PTR)p_Blink);
          KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        }
      }
    }
  }
LABEL_26:
  if ( Job )
  {
    ObfDereferenceObjectWithTag(Job, 'RVmC');
  }
  return (unsigned int)JobSilo;
}
