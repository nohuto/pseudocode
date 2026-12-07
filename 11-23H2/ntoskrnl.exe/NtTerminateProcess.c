/*
 * XREFs of NtTerminateProcess
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeForceResumeThread
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PspExitThread
 *     PspLogAuditTerminateRemoteProcessEvent
 *     PspTerminateAllThreads
 *     PspTerminateProcess
 *     PspTerminateThreadByPointer
 */

NTSTATUS NtTerminateProcess(HANDLE ProcessHandle, NTSTATUS ExitStatus)
{
  struct _KTHREAD *CurrentThread; // rsi
  unsigned int v3; // r15d
  ULONG_PTR Process; // rbp
  char PreviousMode; // r12
  NTSTATUS result; // eax
  PVOID v8; // rdi
  PVOID v9; // rcx
  int v10; // eax
  int v11; // ebx
  volatile signed __int64 *v12; // rdi
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  int v15; // [rsp+80h] [rbp+8h]
  PVOID Object; // [rsp+90h] [rbp+18h] BYREF

  CurrentThread = KeGetCurrentThread();
  v3 = 0;
  Object = 0LL;
  Process = (ULONG_PTR)CurrentThread->ApcState.Process;
  PreviousMode = CurrentThread->PreviousMode;
  if ( ProcessHandle )
  {
    result = ObpReferenceObjectByHandleWithTag(
               (ULONG_PTR)ProcessHandle,
               1,
               (__int64)PsProcessType,
               PreviousMode,
               'eTsP',
               &Object,
               0LL,
               0LL);
    if ( result < 0 )
    {
      return result;
    }
    if ( !PreviousMode )
    {
      v3 = (*(_BYTE *)(Process + 992) & 1) == 0;
    }
    v8 = Object;
    v9 = Object;
    v10 = *((_DWORD *)Object + 272);
    --CurrentThread->KernelApcDisable;
    v15 = v10;
    v11 = PspTerminateProcess((ULONG_PTR)v9, (ULONG_PTR)CurrentThread, ExitStatus, v3);
    ObfDereferenceObjectWithTag(v8, 'eTsP');
    if ( v8 == (PVOID)Process )
    {
      if ( PreviousMode == 1 || (*(_BYTE *)(Process + 992) & 1) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)&CurrentThread[1].SwapListEntry + 2, 1u);
        KeForceResumeThread((__int64)CurrentThread);
        KeLeaveCriticalRegionThread((__int64)CurrentThread);
        PspExitThread(ExitStatus);
        __debugbreak();
      }
    }
    else
    {
      PspLogAuditTerminateRemoteProcessEvent(v15, v11);
    }
    goto LABEL_18;
  }
  if ( PreviousMode != 1 && (*(_BYTE *)(Process + 992) & 1) == 0 || (*(_DWORD *)(Process + 2172) & 1) != 0 )
  {
    return STATUS_NOT_SUPPORTED;
  }
  v12 = (volatile signed __int64 *)(Process + 1080);
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(Process + 1080), 0);
  _m_prefetchw((const void *)(Process + 1124));
  v13 = *(_DWORD *)(Process + 1124);
  do
  {
    v14 = v13;
    v13 = _InterlockedCompareExchange((volatile signed __int32 *)(Process + 1124), v13 | 0x40000000, v13);
  }
  while ( v14 != v13 );
  if ( (v13 & 0x40000008) == 0 )
  {
    *((_DWORD *)&CurrentThread[1].SwapListEntry + 3) |= 0x40u;
    if ( *(_DWORD *)(Process + 2004) == 259 )
    {
      *(_DWORD *)(Process + 2004) = ExitStatus;
    }
    if ( (_InterlockedExchangeAdd64(v12, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(Process + 1080));
    }
    KeAbPostRelease(Process + 1080);
    v11 = PspTerminateAllThreads(Process, (ULONG_PTR)CurrentThread, ExitStatus, 0);
LABEL_18:
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
    return v11;
  }
  if ( (_InterlockedExchangeAdd64(v12, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(Process + 1080));
  }
  KeAbPostRelease(Process + 1080);
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  PspTerminateThreadByPointer((ULONG_PTR)CurrentThread, ExitStatus, 1);
  return 0;
}
