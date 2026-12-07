/*
 * XREFs of EtwpOpenLogger
 * Callers:
 *     EtwpCCSwapFlush
 *     EtwpKernelTraceRundown
 *     EtwpLogSystemEventUnsafe
 *     EtwpTraceMessageVa
 *     EtwSendTraceBuffer
 *     EtwTraceEvent
 *     EtwTraceRaw
 *     NtTraceEvent
 * Callees:
 *     EtwpCloseLogger
 *     ExAcquireRundownProtectionCacheAwareEx
 *     KeLeaveCriticalRegion
 *     ObGetCurrentIrql
 */

__int64 __fastcall EtwpOpenLogger(unsigned int a1, __int64 a2, char a3, char *a4)
{
  __int64 v4; // rdi
  struct _KTHREAD *CurrentThread; // rax
  __int64 v8; // rbp
  __int64 result; // rax

  v4 = a1;
  *a4 = 0;
  if ( a3 == 1 || ObGetCurrentIrql() < 2u )
  {
    CurrentThread = KeGetCurrentThread();
    v8 = v4;
    --CurrentThread->KernelApcDisable;
    if ( !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(a2 + 448) + 8 * v4), 1u) )
    {
      KeLeaveCriticalRegion();
      return 0LL;
    }
    *a4 = 1;
  }
  else
  {
    v8 = v4;
  }
  result = *(_QWORD *)(*(_QWORD *)(a2 + 456) + 8 * v8);
  if ( (result & 1) != 0 )
  {
    EtwpCloseLogger(v4, a2, *a4);
    return 0LL;
  }
  return result;
}
