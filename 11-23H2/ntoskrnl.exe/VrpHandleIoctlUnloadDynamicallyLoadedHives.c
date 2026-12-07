/*
 * XREFs of VrpHandleIoctlUnloadDynamicallyLoadedHives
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
 *     VrpCleanupNamespace
 *     VrpDestroyNamespaceNode
 *     ZwUnloadKey2
 */

__int64 __fastcall VrpHandleIoctlUnloadDynamicallyLoadedHives(
        ULONG_PTR *a1,
        unsigned int a2,
        char a3,
        __int64 a4,
        PESILO Silo,
        PEJOB Job)
{
  int JobSilo; // edi
  NTSTATUS PermanentSiloContext; // eax
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v9; // r13
  unsigned __int64 *v10; // rdi
  char *v11; // rcx
  __int64 *v12; // rax
  __int64 *v13; // rsi
  PVOID v14; // r14
  unsigned __int64 v15; // rcx
  unsigned __int64 i; // rsi
  __int64 *v17; // rax
  __int64 v18; // r15
  char v19; // bl
  unsigned __int64 v21; // rcx
  OBJECT_ATTRIBUTES TargetKey; // [rsp+48h] [rbp-38h] BYREF
  PVOID ReturnedSiloContext; // [rsp+C8h] [rbp+48h] BYREF

  Job = 0LL;
  ReturnedSiloContext = 0LL;
  Silo = 0LL;
  if ( a2 < 8 )
  {
    goto LABEL_26;
  }
  JobSilo = ObpReferenceObjectByHandleWithTag(*a1, 6, (__int64)PsJobType, a3, 'RVmC', &Job, 0LL, 0LL);
  if ( JobSilo < 0 )
  {
    goto LABEL_21;
  }
  JobSilo = PsGetJobSilo(Job, &Silo);
  if ( JobSilo < 0 )
  {
    goto LABEL_21;
  }
  if ( PsIsThreadInSilo((__int64)KeGetCurrentThread(), (__int64)Silo) )
  {
LABEL_26:
    JobSilo = -1073741811;
    goto LABEL_21;
  }
  PermanentSiloContext = PsGetPermanentSiloContext(Silo, VrpSiloContextSlot, &ReturnedSiloContext);
  JobSilo = PermanentSiloContext;
  if ( PermanentSiloContext < 0 )
  {
    if ( PermanentSiloContext == STATUS_NOT_FOUND )
    {
LABEL_20:
      JobSilo = 0;
    }
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    v9 = (unsigned __int64 *)ReturnedSiloContext;
    v10 = (unsigned __int64 *)((char *)ReturnedSiloContext + 16);
    v11 = (char *)ReturnedSiloContext + 16;
    --CurrentThread->KernelApcDisable;
    v12 = (__int64 *)KeAbPreAcquire((__int64)v11, 0LL);
    v13 = v12;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v10, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v10, v12, (__int64)v10);
    }
    if ( v13 )
    {
      *((_BYTE *)v13 + 18) = 1;
    }
    v14 = ReturnedSiloContext;
    if ( !*((_DWORD *)ReturnedSiloContext + 21) )
    {
      v15 = v9[6];
      for ( i = 0LL; i < v15; v15 = v9[6] )
      {
        v17 = 0LL;
        if ( i < v15 )
        {
          if ( !is_mul_ok(v9[5], i) || (v21 = v9[9], v17 = (__int64 *)(v21 + v9[5] * i), (unsigned __int64)v17 < v21) )
          {
            v17 = 0LL;
          }
        }
        v18 = *v17;
        if ( *(int *)(*v17 + 56) < 0 )
        {
          memset(&TargetKey.Attributes + 1, 0, 20);
          TargetKey.RootDirectory = 0LL;
          *(_QWORD *)&TargetKey.Length = 48LL;
          TargetKey.ObjectName = (PUNICODE_STRING)(v18 + 24);
          TargetKey.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
          ZwUnloadKey2(&TargetKey, 1u);
          VrpDestroyNamespaceNode((unsigned __int64 *)v14, v18);
        }
        else
        {
          ++i;
        }
      }
      VrpCleanupNamespace((__int64)v14);
      v19 = _InterlockedExchangeAdd64((volatile signed __int64 *)v10, 0xFFFFFFFFFFFFFFFFuLL);
      if ( (v19 & 2) != 0 && (v19 & 4) == 0 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v10);
      }
      KeAbPostRelease((ULONG_PTR)v10);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      goto LABEL_20;
    }
    JobSilo = -1073741738;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)ReturnedSiloContext + 2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v14 + 2);
    }
    KeAbPostRelease((ULONG_PTR)v14 + 16);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
LABEL_21:
  if ( Job )
  {
    ObfDereferenceObjectWithTag(Job, 'RVmC');
  }
  return (unsigned int)JobSilo;
}
