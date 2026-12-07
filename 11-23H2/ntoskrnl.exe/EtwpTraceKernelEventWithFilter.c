/*
 * XREFs of EtwpTraceKernelEventWithFilter
 * Callers:
 *     EtwpTraceHandle
 *     EtwTraceDuplicateHandle
 *     EtwTraceObject
 *     EtwTraceObjectOperation
 * Callees:
 *     EtwpLogKernelEvent
 */

__int64 __fastcall EtwpTraceKernelEventWithFilter(int a1, int a2, __int64 a3, __int16 a4, int a5)
{
  __int64 result; // rax
  unsigned int v9; // ebx
  bool i; // zf

  result = EtwpHostSiloState;
  v9 = a3 & *(_DWORD *)(EtwpHostSiloState + 4248);
  for ( i = !_BitScanForward((unsigned int *)&a3, v9); !i; i = !_BitScanForward((unsigned int *)&a3, v9) )
  {
    v9 &= v9 - 1;
    result = EtwpLogKernelEvent(
               a1,
               EtwpHostSiloState,
               *(unsigned __int8 *)(EtwpHostSiloState + 2 * a3 + 4232),
               a2,
               a4,
               a5);
  }
  return result;
}
