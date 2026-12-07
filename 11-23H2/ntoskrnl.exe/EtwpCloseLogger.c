/*
 * XREFs of EtwpCloseLogger
 * Callers:
 *     EtwpCCSwapFlush
 *     EtwpKernelTraceRundown
 *     EtwpLogKernelEvent
 *     EtwpLogSystemEventUnsafe
 *     EtwpOpenLogger
 * Callees:
 *     ExReleaseRundownProtectionCacheAwareEx
 *     KeLeaveCriticalRegionThread
 */

_QWORD *__fastcall EtwpCloseLogger(unsigned int a1, __int64 a2, char a3)
{
  _QWORD *result; // rax

  if ( a3 )
  {
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(a2 + 448) + 8LL * a1), 1u);
    return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  return result;
}
