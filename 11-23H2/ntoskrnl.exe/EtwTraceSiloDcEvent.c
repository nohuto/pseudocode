/*
 * XREFs of EtwTraceSiloDcEvent
 * Callers:
 *     CmEtwRunDown
 *     CmpLogHiveRundownEvent
 *     MmIdentifyPhysicalMemory
 *     MmLogQueryCombineStats
 *     MmPerfLogSessionRundown
 * Callees:
 *     EtwpLogKernelEvent
 */

__int64 __fastcall EtwTraceSiloDcEvent(int a1, int a2, int a3, int a4, __int16 a5, int a6)
{
  return EtwpLogKernelEvent(a1, a3, a4, a2, a5, a6);
}
