/*
 * XREFs of HalpTimerQueryCycleCounter
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     HalpFindTimer
 *     HalpTimerGetInternalData
 */

ULONG_PTR *__fastcall HalpTimerQueryCycleCounter(_QWORD *a1)
{
  ULONG_PTR *result; // rax
  __int64 InternalData; // rax
  __int64 v4; // rdx

  result = HalpFindTimer(5, 0, 0, 0, 1);
  if ( result )
  {
    if ( a1 )
    {
      *a1 = result[24];
    }
    InternalData = HalpTimerGetInternalData((__int64)result);
    return (ULONG_PTR *)(*(__int64 (__fastcall **)(__int64))(v4 + 112))(InternalData);
  }
  return result;
}
