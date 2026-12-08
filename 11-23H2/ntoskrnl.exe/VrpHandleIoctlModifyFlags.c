/*
 * XREFs of VrpHandleIoctlModifyFlags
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
 */

__int64 __fastcall VrpHandleIoctlModifyFlags(__int64 a1, unsigned int a2, char a3, __int64 a4, PEJOB Job, PESILO Silo)
{
  NTSTATUS JobSilo; // edi
  int v8; // eax
  PEJOB v9; // rbx
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v11; // r15
  char *v12; // rcx
  __int64 *v13; // rax
  __int64 *v14; // r14
  _EX_RUNDOWN_REF *v15; // rax
  ULONG_PTR v16; // rsi
  PVOID ReturnedSiloContext; // [rsp+78h] [rbp+38h] BYREF

  Job = 0LL;
  ReturnedSiloContext = 0LL;
  Silo = 0LL;
  if ( a2 < 0x10 || (*(_DWORD *)(a1 + 12) & *(_DWORD *)(a1 + 8)) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v8 = ObpReferenceObjectByHandleWithTag(*(_QWORD *)a1, 6, (__int64)PsJobType, a3, 'RVmC', &Job, 0LL, 0LL);
    v9 = Job;
    JobSilo = v8;
    if ( v8 >= 0 )
    {
      JobSilo = PsGetJobSilo(Job, &Silo);
      if ( JobSilo >= 0 )
      {
        JobSilo = PsGetPermanentSiloContext(Silo, VrpSiloContextSlot, &ReturnedSiloContext);
        if ( JobSilo >= 0 )
        {
          CurrentThread = KeGetCurrentThread();
          v11 = (unsigned __int64 *)((char *)ReturnedSiloContext + 16);
          v12 = (char *)ReturnedSiloContext + 16;
          --CurrentThread->KernelApcDisable;
          v13 = (__int64 *)KeAbPreAcquire((__int64)v12, 0LL);
          v14 = v13;
          if ( _interlockedbittestandset64((volatile signed __int32 *)v11, 0LL) )
          {
            ExfAcquirePushLockExclusiveEx(v11, v13, (__int64)v11);
          }
          if ( v14 )
          {
            *((_BYTE *)v14 + 18) = 1;
          }
          v15 = (_EX_RUNDOWN_REF *)ReturnedSiloContext;
          *((_DWORD *)ReturnedSiloContext + 20) = ~*(_DWORD *)(a1 + 12) & (*(_DWORD *)(a1 + 8) | *((_DWORD *)ReturnedSiloContext
                                                                                                 + 20));
          v16 = (ULONG_PTR)&v15[2];
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&v15[2], 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock(v15 + 2);
          }
          KeAbPostRelease(v16);
          KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
          v9 = Job;
        }
      }
    }
    if ( v9 )
    {
      ObfDereferenceObjectWithTag(v9, 'RVmC');
    }
  }
  return (unsigned int)JobSilo;
}
