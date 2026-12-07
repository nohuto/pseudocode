/*
 * XREFs of PspExitProcess
 * Callers:
 *     PspExitThread
 *     PspProcessDelete
 * Callees:
 *     DbgkFlushErrorPort
 *     EtwTraceProcess
 *     ExCleanTimerResolutionRequest
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObject
 *     PfProcessExitNotification
 *     PspCallProcessNotifyRoutines
 *     PspProcessUnbindVirtualizedTimers
 *     PsSetProcessTelemetryAppState
 */

__int64 __fastcall PspExitProcess(char a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 result; // rax
  void *v6; // rcx

  _InterlockedOr((volatile signed __int32 *)(a2 + 1124), 4u);
  CurrentThread = KeGetCurrentThread();
  if ( a1 )
  {
    PsSetProcessTelemetryAppState((unsigned __int64 *)a2, 3);
    if ( (PerfGlobalGroupMask & 1) != 0 )
    {
      EtwTraceProcess((PEPROCESS)a2, 770);
    }
    result = *(unsigned int *)(a2 + 2172);
    if ( (result & 1) == 0 || *(_QWORD *)(a2 + 2240) )
    {
      --CurrentThread->KernelApcDisable;
      PspCallProcessNotifyRoutines((_EX_RUNDOWN_REF *)a2, 0LL, 0);
      result = (__int64)KeLeaveCriticalRegionThread((__int64)CurrentThread);
    }
  }
  v6 = *(void **)(a2 + 1464);
  if ( !v6 )
  {
    goto LABEL_7;
  }
  if ( v6 != (void *)1 )
  {
    result = ObfDereferenceObject(v6);
LABEL_7:
    *(_QWORD *)(a2 + 1464) = 1LL;
  }
  if ( a1 )
  {
    if ( *(int *)(a2 + 1124) < 0 )
    {
      ExCleanTimerResolutionRequest();
    }
    DbgkFlushErrorPort(a2);
    PfProcessExitNotification(a2);
    return PspProcessUnbindVirtualizedTimers(a2);
  }
  return result;
}
