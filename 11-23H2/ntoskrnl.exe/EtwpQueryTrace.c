/*
 * XREFs of EtwpQueryTrace
 * Callers:
 *     EtwWmitraceWorker
 *     NtTraceControl
 * Callees:
 *     EtwCheckSecurityLoggerAccess
 *     EtwpAcquireLoggerContext
 *     EtwpCheckLoggerControlAccess
 *     EtwpGetLoggerInfoFromContext
 *     EtwpReleaseLoggerContext
 *     EtwpValidateLoggerInfo
 *     KeLeaveCriticalRegionThread
 */

__int64 __fastcall EtwpQueryTrace(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // r9
  struct _KTHREAD *CurrentThread; // rax
  int LoggerInfoFromContext; // edi
  unsigned int *v8; // rbx
  unsigned int *v9; // rcx
  unsigned int *v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = 0LL;
  result = EtwpValidateLoggerInfo(a2);
  if ( (int)result >= 0 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    LoggerInfoFromContext = EtwpAcquireLoggerContext(v5, v4, &v10);
    if ( LoggerInfoFromContext < 0 )
    {
LABEL_8:
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      return (unsigned int)LoggerInfoFromContext;
    }
    v8 = v10;
    LoggerInfoFromContext = EtwpCheckLoggerControlAccess(1u, (__int64)v10);
    if ( LoggerInfoFromContext >= 0 )
    {
      if ( (v8[204] & 0x4000) != 0 )
      {
        LoggerInfoFromContext = EtwCheckSecurityLoggerAccess(
                                  (PS_PROTECTION *)KeGetCurrentThread()->ApcState.Process,
                                  KeGetCurrentThread()->PreviousMode);
        if ( LoggerInfoFromContext < 0 )
        {
          v9 = v10;
          goto LABEL_7;
        }
        v8 = v10;
      }
      LoggerInfoFromContext = EtwpGetLoggerInfoFromContext((__int64)a2, (__int64)v8);
    }
    v9 = v8;
LABEL_7:
    EtwpReleaseLoggerContext(v9, 1);
    goto LABEL_8;
  }
  return result;
}
