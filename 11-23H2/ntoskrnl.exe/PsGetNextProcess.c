/*
 * XREFs of PsGetNextProcess
 * Callers:
 *     DbgkpCloseObject
 *     EtwpCoverageSamplerStop
 *     EtwpLogMemInfoWs
 *     EtwQueryPerformanceTraceInformation
 *     ExGetNextProcess
 *     ExpDebuggerWorker
 *     IopLiveDumpExcludeProtectedProcesses
 *     IopQueryProcessIdsUsingFile
 *     KeTraceHgsPlusRundown
 *     KiUpdateProcessConcurrencyCounts
 *     MiEmptyAccessLogs
 *     MiHotPatchAllProcesses
 *     MiLogHotPatchRundown
 *     MiReferenceNonPagedMemoryProcessList
 *     NtGetNextProcess
 *     PfpRpControlRequestReset
 *     PnpHandleEnumerateHandlesAgainstDeviceObject
 *     PopEtInit
 *     PsEnumProcesses
 *     PspProcessRundownWorker
 *     PsShutdownSystem
 *     PsUpdateActiveProcessAffinity
 *     PsWaitForAllProcesses
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 */

__int64 *__fastcall PsGetNextProcess(_QWORD *Object)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v3; // rbx
  __int64 *v4; // r15
  int v5; // ebp
  __int64 *v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rcx
  bool v9; // zf

  CurrentThread = KeGetCurrentThread();
  v3 = 0LL;
  v4 = 0LL;
  v5 = 0;
  --CurrentThread->SpecialApcDisable;
  ExAcquirePushLockSharedEx(&PspActiveProcessLock, 0);
  if ( Object )
  {
    v6 = (__int64 *)Object[137];
  }
  else
  {
    v6 = (__int64 *)PsActiveProcessHead;
  }
  if ( v6 != &PsActiveProcessHead )
  {
    while ( 1 )
    {
      v4 = v6 - 137;
      if ( ObReferenceObjectSafeWithTag(v6 - 137, 'nEsP') )
      {
        break;
      }
      v6 = (__int64 *)*v6;
      if ( v6 == &PsActiveProcessHead )
      {
        goto LABEL_6;
      }
    }
    v5 = 1;
  }
LABEL_6:
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PspActiveProcessLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)&PspActiveProcessLock);
  }
  KeAbPostRelease((ULONG_PTR)&PspActiveProcessLock);
  v9 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v9 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery(v8, v7);
  }
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'nEsP');
  }
  if ( v5 )
  {
    return v4;
  }
  return (__int64 *)v3;
}
