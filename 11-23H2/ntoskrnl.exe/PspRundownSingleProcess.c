/*
 * XREFs of PspRundownSingleProcess
 * Callers:
 *     NtCreateUserProcess
 *     PsCreateMinimalProcess
 *     PspAllocateProcess
 *     PspCreateProcess
 *     PspExitThread
 *     PspProcessRundownWorker
 *     PspProcessRundownWorkerSingle
 *     PspTerminateAllThreads
 *     PspTerminateProcess
 *     PsTerminateMinimalProcess
 * Callees:
 *     ?Free@SC_ENV@@SAXPEAX@Z
 *     __security_check_cookie
 *     ExAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExReleaseRundownProtection_0
 *     ExRundownCompleted
 *     ExSweepHandleTable
 *     ExWaitForRundownProtectionRelease
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     KeRundownSecureProcess
 *     KeSetProcess
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MmCleanProcessAddressSpace
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObKillProcess
 *     ObReferenceProcessHandleTable
 *     PspClearProcessThreadCidRefs
 *     PspNotifyEmptyJobsInJobChain
 *     PspRemoveProcessFromJobChain
 *     PspSendProcessNotificationToJobChain
 *     RtlInterlockedSetClearBits
 */

bool __fastcall PspRundownSingleProcess(ULONG_PTR BugCheckParameter1, bool a2)
{
  bool v2; // bp
  struct _KTHREAD *CurrentThread; // r14
  _QWORD *v5; // rcx
  _QWORD *v6; // rdx
  _QWORD *v7; // rax
  __int64 v8; // rbx
  unsigned __int64 v9; // rbx
  _QWORD *v10; // rcx
  _QWORD *v11; // rdx
  _QWORD *v12; // rax
  __int64 v13; // rbx
  unsigned __int64 v14; // rbx
  void *v15; // rcx
  void *v16; // rcx
  void *v17; // rcx
  __int64 v18; // rdx
  __int64 v20; // r11
  volatile signed __int64 *v21; // rdi
  unsigned __int64 v22; // rax
  _OWORD v23[3]; // [rsp+20h] [rbp-68h] BYREF

  v2 = a2;
  memset(v23, 0, sizeof(v23));
  CurrentThread = KeGetCurrentThread();
  if ( a2 )
  {
    goto LABEL_2;
  }
  --CurrentThread->KernelApcDisable;
  v21 = (volatile signed __int64 *)(BugCheckParameter1 + 1080);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(BugCheckParameter1 + 1080), 0);
  if ( !*(_DWORD *)(BugCheckParameter1 + 1520) )
  {
    _m_prefetchw((const void *)(BugCheckParameter1 + 1124));
    v2 = (_InterlockedOr((volatile signed __int32 *)(BugCheckParameter1 + 1124), 0x2000008u) & 0x2000000) == 0;
  }
  if ( (_InterlockedExchangeAdd64(v21, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v21);
  }
  KeAbPostRelease((ULONG_PTR)v21);
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  if ( v2 )
  {
LABEL_2:
    ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(BugCheckParameter1 + 1112));
    ExRundownCompleted((PEX_RUNDOWN_REF)(BugCheckParameter1 + 1112));
    if ( *(_QWORD *)(BugCheckParameter1 + 1296) && (*(_DWORD *)(BugCheckParameter1 + 1120) & 1) == 0 )
    {
      RtlInterlockedSetClearBits((volatile signed __int32 *)(BugCheckParameter1 + 1120), 8, 32);
      PspSendProcessNotificationToJobChain(BugCheckParameter1, v20, *(_QWORD *)(BugCheckParameter1 + 1088));
    }
    if ( *(_QWORD *)(BugCheckParameter1 + 992) )
    {
      KeRundownSecureProcess(BugCheckParameter1);
    }
    if ( _bittest((const signed __int32 *)(BugCheckParameter1 + 1124), 0x12u) )
    {
      KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v23);
      if ( *(_QWORD *)(BugCheckParameter1 + 1392) )
      {
        ObKillProcess((_KPROCESS *)BugCheckParameter1);
      }
      MmCleanProcessAddressSpace(BugCheckParameter1);
      KiUnstackDetachProcess((__int64 *)v23, 0);
    }
    if ( *(_QWORD *)(BugCheckParameter1 + 2248) )
    {
      --CurrentThread->KernelApcDisable;
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(BugCheckParameter1 + 2264), 0);
      ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(BugCheckParameter1 + 2248) + 8LL), 0);
      ExFreePoolWithTag(*(PVOID *)(BugCheckParameter1 + 2248), 0);
      *(_QWORD *)(BugCheckParameter1 + 2248) = 0LL;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(BugCheckParameter1 + 2264), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(BugCheckParameter1 + 2264));
      }
      KeAbPostRelease(BugCheckParameter1 + 2264);
      KeLeaveCriticalRegionThread((__int64)CurrentThread);
    }
    v5 = *(_QWORD **)(BugCheckParameter1 + 2840);
    if ( v5 )
    {
      while ( 1 )
      {
        v6 = (_QWORD *)*v5;
        if ( *v5 )
        {
          break;
        }
        v7 = v5 + 1;
        v6 = (_QWORD *)v5[1];
        if ( v6 )
        {
LABEL_13:
          v5 = v6;
          *v7 = 0LL;
        }
        else
        {
          v8 = v5[2];
          SC_ENV::Free(v5);
          v9 = v8 & 0xFFFFFFFFFFFFFFFCuLL;
          if ( !v9 )
          {
            goto LABEL_17;
          }
          v5 = (_QWORD *)v9;
        }
      }
      v7 = v5;
      goto LABEL_13;
    }
LABEL_17:
    *(_QWORD *)(BugCheckParameter1 + 2840) = 0LL;
    v10 = *(_QWORD **)(BugCheckParameter1 + 2856);
    if ( !v10 )
    {
LABEL_24:
      *(_QWORD *)(BugCheckParameter1 + 2856) = 0LL;
      v15 = *(void **)(BugCheckParameter1 + 1048);
      if ( v15 )
      {
        ExFreePoolWithTag(v15, 0);
        *(_QWORD *)(BugCheckParameter1 + 1048) = 0LL;
      }
      if ( *(_QWORD *)(BugCheckParameter1 + 2888) )
      {
        ExFreePoolWithTag(*(PVOID *)(BugCheckParameter1 + 2888), 0);
        *(_QWORD *)(BugCheckParameter1 + 2888) = 0LL;
      }
      v16 = *(void **)(BugCheckParameter1 + 1304);
      if ( v16 )
      {
        *(_QWORD *)(BugCheckParameter1 + 1304) = 0LL;
        ObfDereferenceObject(v16);
      }
      v17 = *(void **)(BugCheckParameter1 + 1440);
      if ( v17 )
      {
        ObfDereferenceObjectWithTag(v17, 'rCsP');
        *(_QWORD *)(BugCheckParameter1 + 1440) = 0LL;
      }
      if ( _bittest((const signed __int32 *)(BugCheckParameter1 + 1124), 0x12u) )
      {
        KeSetProcess(BugCheckParameter1);
      }
      if ( *(_QWORD *)(BugCheckParameter1 + 1296) )
      {
        PspRemoveProcessFromJobChain(BugCheckParameter1, 0LL, 4, 0);
        PspNotifyEmptyJobsInJobChain(BugCheckParameter1);
      }
      v18 = *(_QWORD *)(BugCheckParameter1 + 1088);
      if ( v18 )
      {
        PspClearProcessThreadCidRefs((__int64)CurrentThread, v18, BugCheckParameter1);
      }
      return v2;
    }
    while ( 1 )
    {
      v11 = (_QWORD *)*v10;
      if ( *v10 )
      {
        break;
      }
      v12 = v10 + 1;
      v11 = (_QWORD *)v10[1];
      if ( v11 )
      {
LABEL_20:
        v10 = v11;
        *v12 = 0LL;
      }
      else
      {
        v13 = v10[2];
        SC_ENV::Free(v10);
        v14 = v13 & 0xFFFFFFFFFFFFFFFCuLL;
        if ( !v14 )
        {
          goto LABEL_24;
        }
        v10 = (_QWORD *)v14;
      }
    }
    v12 = v10;
    goto LABEL_20;
  }
  v22 = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)BugCheckParameter1);
  if ( v22 )
  {
    ExSweepHandleTable((_KPROCESS *)BugCheckParameter1, v22, 1);
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(BugCheckParameter1 + 1112));
  }
  return v2;
}
