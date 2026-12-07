/*
 * XREFs of EtwpStopTrace
 * Callers:
 *     EtwShutdown
 *     EtwWmitraceWorker
 *     NtTraceControl
 * Callees:
 *     EtwEventEnabled
 *     EtwpAcquireLoggerContext
 *     EtwpCheckLoggerControlAccess
 *     EtwpEventWriteTemplateSession
 *     EtwpFreeLoggerContext
 *     EtwpGetLoggerInfoFromContext
 *     EtwpReleaseLoggerContext
 *     EtwpStopLoggerInstance
 *     EtwpValidateLoggerInfo
 *     ExAcquireRundownProtectionCacheAwareEx
 *     ExReleaseRundownProtectionCacheAwareEx
 *     KeLeaveCriticalRegionThread
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     ObfDereferenceObject
 *     ObReferenceObjectByPointer
 */

__int64 __fastcall EtwpStopTrace(__int64 a1, _DWORD *a2, char a3)
{
  __int64 result; // rax
  __int16 v7; // dx
  struct _KTHREAD *CurrentThread; // rax
  int LoggerInfoFromContext; // edi
  _KEVENT *v10; // rbx
  __int64 Lock; // rdi
  struct _LIST_ENTRY *Flink; // r14
  __int64 v13; // r15
  __int64 v14; // rcx
  LARGE_INTEGER Timeout; // [rsp+30h] [rbp-38h] BYREF
  PVOID P; // [rsp+88h] [rbp+20h] BYREF

  P = 0LL;
  Timeout.QuadPart = -2000000000LL;
  result = EtwpValidateLoggerInfo(a2);
  if ( (int)result >= 0 )
  {
    CurrentThread = KeGetCurrentThread();
    CurrentThread->KernelApcDisable += v7;
    LoggerInfoFromContext = EtwpAcquireLoggerContext(a1, (__int64)a2, (unsigned int **)&P);
    if ( LoggerInfoFromContext >= 0 )
    {
      v10 = (_KEVENT *)P;
      if ( !a3 )
      {
        if ( (*((_DWORD *)P + 3) & 0x40) != 0 )
        {
          EtwpReleaseLoggerContext((unsigned int *)P, 1);
          LoggerInfoFromContext = -1073741535;
          goto LABEL_22;
        }
        LoggerInfoFromContext = EtwpCheckLoggerControlAccess(0x80u, (__int64)P);
        if ( LoggerInfoFromContext < 0 )
        {
          EtwpReleaseLoggerContext((unsigned int *)v10, 1);
          goto LABEL_22;
        }
      }
      Lock = (unsigned int)v10->Header.Lock;
      if ( (HIDWORD(v10->Header.WaitListHead.Flink) & 0x400) == 0 )
      {
        Flink = v10[1].Header.WaitListHead.Flink;
        ObReferenceObjectByPointer(Flink, 0x100000u, (POBJECT_TYPE)PsThreadType, 0);
        KeResetEvent(v10 + 19);
        v13 = (unsigned int)Lock;
        if ( ExAcquireRundownProtectionCacheAwareEx(
               *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(a1 + 448) + 8 * Lock),
               1u) )
        {
          LoggerInfoFromContext = EtwpStopLoggerInstance((__int64)v10);
          if ( LoggerInfoFromContext < 0 )
          {
            ExReleaseRundownProtectionCacheAwareEx(
              *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(a1 + 448) + 8 * v13),
              1u);
          }
        }
        else
        {
          LoggerInfoFromContext = -2147483611;
        }
        EtwpReleaseLoggerContext((unsigned int *)v10, 1);
        if ( LoggerInfoFromContext >= 0 )
        {
          if ( SLODWORD(v10[1].Header.WaitListHead.Blink) >= 0 )
          {
            while ( KeWaitForSingleObject(&v10[19], Executive, 0, 0, &Timeout) == STATUS_TIMEOUT )
            {
              ;
            }
          }
          LoggerInfoFromContext = EtwpGetLoggerInfoFromContext((__int64)a2, (__int64)v10);
          if ( LoggerInfoFromContext >= 0 )
          {
            LoggerInfoFromContext = (int)v10[1].Header.WaitListHead.Blink;
            if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_STOP_TRACE) )
            {
              EtwpEventWriteTemplateSession(v14, &ETW_EVENT_STOP_TRACE, (__int64)v10);
            }
          }
          ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(a1 + 448) + 8 * v13), 1u);
        }
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        if ( LoggerInfoFromContext >= 0 )
        {
          KeWaitForSingleObject(Flink, Executive, 0, 0, 0LL);
        }
        ObfDereferenceObject(Flink);
        return (unsigned int)LoggerInfoFromContext;
      }
      LoggerInfoFromContext = EtwpStopLoggerInstance((__int64)v10);
      EtwpReleaseLoggerContext((unsigned int *)v10, 1);
      if ( LoggerInfoFromContext >= 0 )
      {
        LoggerInfoFromContext = EtwpGetLoggerInfoFromContext((__int64)a2, (__int64)v10);
        EtwpFreeLoggerContext((char *)v10);
      }
    }
LABEL_22:
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    return (unsigned int)LoggerInfoFromContext;
  }
  return result;
}
