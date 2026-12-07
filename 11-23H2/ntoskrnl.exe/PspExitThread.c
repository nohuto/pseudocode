/*
 * XREFs of PspExitThread
 * Callers:
 *     KiSchedulerApcTerminate
 *     NtTerminateProcess
 *     PspTerminateThreadByPointer
 * Callees:
 *     _guard_dispatch_icall
 *     CmNotifyRunDown
 *     DbgkExitProcess
 *     DbgkExitThread
 *     EtwTraceThread
 *     ExAcquirePushLockExclusiveEx
 *     ExfAcquireReleasePushLockExclusive
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExTimerRundown
 *     ExWaitForRundownProtectionRelease
 *     ExWnfExitProcess
 *     IoCancelThreadIo
 *     KeAbPostRelease
 *     KeBugCheckEx
 *     KeDelayExecutionThread
 *     KeForceResumeProcess
 *     KeLeaveCriticalRegionThread
 *     KeQuerySystemTimePrecise
 *     KeQuerySystemTimeUnsafe
 *     KeRundownApcQueues
 *     KeSetThreadChargeOnlySchedulingGroup
 *     KeTerminateThread
 *     KeUnsecureThread
 *     KeWaitForSingleObject
 *     KiRemoveSystemWorkPriorityKick
 *     KiRundownMutants
 *     LpcExitProcess
 *     LpcRequestPort
 *     MmDeleteTeb
 *     MmUnlockPages
 *     ObCloseHandle
 *     ObFastDereferenceObject
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 *     PdcCreateWatchdogAroundClientCall
 *     PopPowerRequestHandleClose
 *     PsAttachSiloToCurrentThread
 *     PsCaptureExceptionPort
 *     PsGetProcessServerSilo
 *     PsInvokeWin32Callout
 *     PspCallThreadNotifyRoutines
 *     PspCatchCriticalBreak
 *     PspClearProcessThreadCidRefs
 *     PspEmptyPropertySet
 *     PspExitProcess
 *     PspFreeCurrentThreadUserShadowStack
 *     PspRevertContainerImpersonation
 *     PspRundownSingleProcess
 *     PspTlsDataCleanup
 *     PsReferencePrimaryTokenWithTag
 *     SeAuditingWithTokenForSubcategory
 *     SeAuditProcessExit
 *     ZwFreeVirtualMemory
 */

struct _KPRCB *__fastcall PspExitThread(int a1)
{
  struct _KTHREAD *CurrentThread; // rdi
  ULONG_PTR v3; // r14
  ULONG_PTR v4; // r8
  struct _LIST_ENTRY *Blink; // rbx
  volatile signed __int64 *v6; // rbx
  NTSTATUS v7; // ebx
  _QWORD *InitialStack; // r12
  _DWORD *v9; // r13
  void *v10; // rbx
  int v11; // eax
  char v12; // r12
  LARGE_INTEGER v13; // rcx
  unsigned __int64 Teb; // rbx
  void *v15; // rcx
  __int16 v16; // ax
  char v17; // al
  bool v18; // zf
  LIST_ENTRY *p_WaitListHead; // rbx
  struct _KTHREAD *Thread; // rcx
  _QWORD *v22; // r12
  _QWORD *v23; // rax
  _QWORD *v24; // r15
  void *v25; // rbx
  void *v26; // rcx
  int v27; // eax
  _QWORD *v28; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // rcx
  _DWORD *SchedulerAssist; // rdx
  PESILO v32; // rbx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  _EJOB *ProcessServerSilo; // rax
  _EJOB *v38; // rax
  signed __int32 v39[8]; // [rsp+0h] [rbp-F8h] BYREF
  ULONG_PTR RegionSize; // [rsp+30h] [rbp-C8h] BYREF
  ULONG_PTR v41; // [rsp+38h] [rbp-C0h] BYREF
  __m256i v42; // [rsp+40h] [rbp-B8h] BYREF
  __int128 v43; // [rsp+60h] [rbp-98h]
  PVOID BaseAddress; // [rsp+70h] [rbp-88h] BYREF
  PVOID v45; // [rsp+78h] [rbp-80h] BYREF
  _KPROCESS *Process; // [rsp+80h] [rbp-78h]
  struct _KTHREAD *v47; // [rsp+88h] [rbp-70h]
  char *v48; // [rsp+90h] [rbp-68h]
  __int128 v49; // [rsp+98h] [rbp-60h] BYREF
  __int128 v50; // [rsp+A8h] [rbp-50h] BYREF
  char v52; // [rsp+108h] [rbp+10h]
  PMDL MemoryDescriptorList; // [rsp+110h] [rbp+18h] BYREF
  PVOID Object; // [rsp+118h] [rbp+20h]

  memset(&v42, 0, sizeof(v42));
  v43 = 0LL;
  v50 = 0LL;
  v49 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v47 = CurrentThread;
  Process = CurrentThread->Process;
  v3 = (ULONG_PTR)Process;
  PspClearProcessThreadCidRefs(
    (__int64)CurrentThread,
    *(_QWORD *)&CurrentThread[1].CurrentRunTime,
    (ULONG_PTR)CurrentThread);
  v4 = (ULONG_PTR)CurrentThread->ApcState.Process;
  if ( Process != (_KPROCESS *)v4 )
  {
    KeBugCheckEx(5u, (ULONG_PTR)Process, v4, CurrentThread->ApcStateIndex, (ULONG_PTR)CurrentThread);
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(CurrentIrql - 2) <= 0xDu )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v18 = (SchedulerAssist[5] & 0xFFFF0001) == 0;
      SchedulerAssist[5] &= 0xFFFF0001;
      if ( v18 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(0LL);
  if ( (*((_DWORD *)&CurrentThread[1].SwapListEntry + 3) & 1) != 0 )
  {
    KeBugCheckEx(0xE9u, (ULONG_PTR)CurrentThread, 0LL, 0LL, 0LL);
  }
  if ( CurrentThread->WaitBlock[3].SpareLong )
  {
    KeBugCheckEx(0x20u, 0LL, CurrentThread->CombinedApcDisable, 0LL, 1uLL);
  }
  if ( CurrentThread[1].ApcState.ApcListHead[1].Flink )
  {
    KeSetThreadChargeOnlySchedulingGroup((__int64)CurrentThread, 0LL);
    ObfDereferenceObjectWithTag(CurrentThread[1].ApcState.ApcListHead[1].Flink, 'yQsP');
    CurrentThread[1].ApcState.ApcListHead[1].Flink = 0LL;
  }
  PspEmptyPropertySet(&CurrentThread[1].WaitBlock[1].SparePtr);
  PspRevertContainerImpersonation((__int64)CurrentThread);
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)&CurrentThread[1].WaitStatus);
  Blink = CurrentThread[1].ApcState.ApcListHead[1].Blink;
  if ( Blink )
  {
    PopPowerRequestHandleClose(CurrentThread[1].ApcState.ApcListHead[1].Blink);
    ObfDereferenceObject(Blink);
    CurrentThread[1].ApcState.ApcListHead[1].Blink = 0LL;
  }
  v52 = 0;
  Object = 0LL;
  CurrentThread[1].Timer.DueTime.LowPart = a1;
  if ( (PerfGlobalGroupMask & 2) != 0 )
  {
    EtwTraceThread((__int64)CurrentThread, 0LL, 0);
  }
  --CurrentThread->KernelApcDisable;
  if ( (*(_DWORD *)(v3 + 2172) & 1) == 0 || *(_QWORD *)(v3 + 2240) )
  {
    PspCallThreadNotifyRoutines(CurrentThread, 0, 0);
  }
  v6 = (volatile signed __int64 *)(v3 + 1080);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v3 + 1080), 0);
  if ( --*(_DWORD *)(v3 + 1520) )
  {
    if ( a1 != -1073741749 )
    {
      *(_DWORD *)(v3 + 1532) = a1;
    }
  }
  else
  {
    _InterlockedOr((volatile signed __int32 *)(v3 + 1124), 0x2000008u);
    KeForceResumeProcess(v3);
    v52 = 1;
    if ( *(_DWORD *)(v3 + 2004) == 259 )
    {
      if ( a1 == -1073741749 )
      {
        *(_DWORD *)(v3 + 2004) = *(_DWORD *)(v3 + 1532);
      }
      else
      {
        *(_DWORD *)(v3 + 2004) = a1;
      }
    }
    v22 = *(_QWORD **)(v3 + 1504);
    if ( v22 != (_QWORD *)(v3 + 1504) )
    {
      v23 = (_QWORD *)(v3 + 1504);
      v24 = 0LL;
      do
      {
        if ( v22 - 167 != (_QWORD *)CurrentThread )
        {
          if ( !*((_BYTE *)v22 - 1332) && ObReferenceObjectSafeWithTag(v22 - 167, 'eTsP') )
          {
            if ( (_InterlockedExchangeAdd64(v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock((volatile signed __int64 *)(v3 + 1080));
            }
            KeAbPostRelease(v3 + 1080);
            KeLeaveCriticalRegionThread((__int64)CurrentThread);
            KeWaitForSingleObject(v22 - 167, Executive, 0, 0, 0LL);
            if ( v24 )
            {
              ObfDereferenceObjectWithTag(v24, 'eTsP');
            }
            v24 = v22 - 167;
            --CurrentThread->KernelApcDisable;
            ExAcquirePushLockExclusiveEx((PULONG_PTR)(v3 + 1080), 0);
          }
          v23 = (_QWORD *)(v3 + 1504);
        }
        v22 = (_QWORD *)*v22;
      }
      while ( v22 != v23 );
      Object = v24;
    }
  }
  if ( (_InterlockedExchangeAdd64(v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(v3 + 1080));
  }
  KeAbPostRelease(v3 + 1080);
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'eTsP');
  }
  if ( CurrentThread[1].WaitBlock[3].WaitListEntry.Blink != (struct _LIST_ENTRY *)-3LL )
  {
    v32 = PsAttachSiloToCurrentThread((PESILO)0xFFFFFFFFFFFFFFFDLL);
    if ( v32 == (PESILO)PdcCreateWatchdogAroundClientCall(v34, v33, v35, v36)
      || (POBJECT_TYPE *)ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ LOBYTE(v32[-1].EnergyTrackingState.Value) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)v32 - 48) >> 8)] != PsJobType
      || (v32->JobFlags2 & 2) == 0 )
    {
      KeBugCheckEx(0x1CBu, (ULONG_PTR)CurrentThread, (ULONG_PTR)v32, v3, 1uLL);
    }
    ObfDereferenceObjectWithTag(v32, 'mIsP');
  }
  if ( *(_QWORD *)(v3 + 1400) && (CurrentThread->MiscFlags & 0x400) == 0 )
  {
    if ( !v52 )
    {
      v7 = a1;
      DbgkExitThread(a1);
      goto LABEL_23;
    }
    DbgkExitProcess(*(_DWORD *)(v3 + 2004));
  }
  v7 = a1;
LABEL_23:
  if ( (*(_BYTE *)(v3 + 992) & 1) != 0 )
  {
    MemoryDescriptorList = 0LL;
    if ( (int)KeUnsecureThread(&MemoryDescriptorList) >= 0 )
    {
      MmUnlockPages(MemoryDescriptorList);
      ExFreePoolWithTag(MemoryDescriptorList, 'eSsP');
    }
  }
  if ( (_BYTE)KdDebuggerEnabled
    && (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 0x20) != 0
    && (CurrentThread->Process[1].DirectoryTableBase & 0x4000000800000000LL) == 0 )
  {
    ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo(v3);
    PspCatchCriticalBreak(
      (__int64)"Critical thread 0x%p (in %s) exited\n",
      (ULONG_PTR)CurrentThread,
      v3 + 1448,
      ProcessServerSilo,
      v7);
  }
  if ( v52 && (*(_DWORD *)(v3 + 1124) & 0x2000) != 0 )
  {
    v38 = (_EJOB *)PsGetProcessServerSilo(v3);
    PspCatchCriticalBreak((__int64)"Critical process 0x%p (%s) exited\n", v3, v3 + 1448, v38, v7);
  }
  InitialStack = CurrentThread[1].InitialStack;
  if ( InitialStack )
  {
    v42.m256i_i64[0] = 0x600300008LL;
    *((_QWORD *)&v43 + 1) = *(_QWORD *)&CurrentThread[1].Header.Lock;
    do
    {
      while ( 1 )
      {
        v27 = LpcRequestPort(InitialStack[1], &v42);
        if ( v27 != -1073741801 && v27 != -1073741670 )
        {
          break;
        }
        KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&PspShortTime);
      }
      ObfDereferenceObject((PVOID)InitialStack[1]);
      v28 = (_QWORD *)*InitialStack;
      ExFreePoolWithTag(InitialStack, 'pTsP');
      InitialStack = v28;
    }
    while ( v28 );
  }
  v9 = &CurrentThread[1].SwapListEntry + 1;
  v48 = (char *)(&CurrentThread[1].SwapListEntry + 1);
  if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 2) != 0 )
  {
    v10 = PsCaptureExceptionPort(v3);
    if ( v10 )
    {
      v42.m256i_i64[0] = 0x600300008LL;
      *((_QWORD *)&v43 + 1) = *(_QWORD *)&CurrentThread[1].Header.Lock;
      while ( 1 )
      {
        v11 = LpcRequestPort((__int64)v10, &v42);
        if ( v11 != -1073741801 && v11 != -1073741670 )
        {
          break;
        }
        KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&PspShortTime);
      }
      ObfDereferenceObject(v10);
    }
  }
  if ( CurrentThread->WaitBlock[2].SparePtr )
  {
    *(_QWORD *)&v49 = CurrentThread;
    DWORD2(v49) = 1;
    PsInvokeWin32Callout(1, (__int64)&v49, 0, 0LL);
  }
  v12 = v52;
  if ( v52 && *(_QWORD *)(v3 + 1288) )
  {
    *(_QWORD *)&v50 = v3;
    DWORD2(v50) = 0;
    PsInvokeWin32Callout(0, (__int64)&v50, 0, 0LL);
  }
  if ( (*((_DWORD *)&CurrentThread->0 + 1) & 0x40) == 0 )
  {
    KeBugCheckEx(0x94u, 0LL, (ULONG_PTR)CurrentThread, 0LL, 0LL);
  }
  PspTlsDataCleanup((__int64)CurrentThread, 0);
  IoCancelThreadIo(v13);
  ExTimerRundown();
  CmNotifyRunDown((__int64)CurrentThread);
  KiRundownMutants((ULONG_PTR)KeGetCurrentThread());
  Teb = (unsigned __int64)CurrentThread->Teb;
  Object = (PVOID)Teb;
  if ( Teb )
  {
    CurrentThread->Teb = 0LL;
    --CurrentThread->KernelApcDisable;
    _InterlockedOr(v39, 0);
    if ( ((__int64)CurrentThread[1].WaitBlockList & 1) != 0 )
    {
      ExfAcquireReleasePushLockExclusive((volatile signed __int64 *)&CurrentThread[1].WaitBlockList);
    }
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
    MemoryDescriptorList = (PMDL)&CurrentThread->116;
    if ( (CurrentThread->MiscFlags & 0x400) == 0 && (*(_DWORD *)(v3 + 1124) & 0x40000008) == 0 )
    {
      if ( (*v9 & 2) != 0 )
      {
        BaseAddress = *(PVOID *)(Teb + 5240);
        RegionSize = 0LL;
        ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x8000u);
        if ( *(_QWORD *)(v3 + 1408) )
        {
          v16 = *(_WORD *)(v3 + 2412);
          if ( v16 == 332 || (v18 = v16 == 452, v17 = 0, v18) )
          {
            v17 = 1;
          }
          if ( v17 )
          {
            v45 = (PVOID)*(unsigned int *)(Teb + 11788);
            v41 = 0LL;
            ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v45, &v41, 0x8000u);
          }
        }
      }
      v15 = *(void **)(Teb + 5800);
      if ( v15 )
      {
        ObCloseHandle(v15, 1);
      }
      if ( (CurrentThread->MiscFlags & 0x100000) != 0 && (*v9 & 2) != 0 )
      {
        PspFreeCurrentThreadUserShadowStack();
      }
      MmDeleteTeb((_KPROCESS *)v3, Teb);
    }
    v12 = v52;
  }
  p_WaitListHead = &CurrentThread[1].Header.WaitListHead;
  if ( KeQuerySystemTimeUnsafe() )
  {
    KeQuerySystemTimePrecise((PLARGE_INTEGER)&CurrentThread[1].Header.WaitListHead);
  }
  else
  {
    p_WaitListHead->Flink = *(struct _LIST_ENTRY **)&SharedUserData.SystemTime.LowPart;
  }
  if ( v12 )
  {
    *(_QWORD *)(v3 + 2112) = p_WaitListHead->Flink;
    PspExitProcess(1, v3);
    v25 = (void *)PsReferencePrimaryTokenWithTag(v3, 0x65547350u);
    if ( SeAuditingWithTokenForSubcategory(135, v25) )
    {
      SeAuditProcessExit(v3, *(_DWORD *)(v3 + 2004));
    }
    ObFastDereferenceObject((signed __int64 *)(v3 + 1208), (unsigned __int64)v25, 0x65547350u);
    ExWnfExitProcess(v3, 0);
    PspRundownSingleProcess(v3, 1);
    LpcExitProcess(v3);
    v26 = *(void **)(v3 + 2120);
    if ( v26 )
    {
      ExFreePoolWithTag(v26, 0);
      *(_QWORD *)(v3 + 2120) = 0LL;
    }
  }
  KeRundownApcQueues((__int64)CurrentThread);
  if ( CurrentThread->SchedulerApc.SystemArgument2 && PspLegoNotifyRoutine )
  {
    PspLegoNotifyRoutine(CurrentThread);
  }
  PspTlsDataCleanup((__int64)CurrentThread, 1);
  Thread = CurrentThread[1].WaitBlock[3].Thread;
  if ( Thread )
  {
    ExFreePoolWithTag(Thread, 'cSsP');
    CurrentThread[1].WaitBlock[3].Thread = 0LL;
  }
  return KeTerminateThread((ULONG_PTR)CurrentThread);
}
