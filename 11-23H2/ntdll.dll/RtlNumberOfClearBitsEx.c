/*
 * XREFs of RtlNumberOfClearBitsEx
 * Callers:
 *     <none>
 * Callees:
 *     RtlNumberOfSetBitsEx
 */

__int64 __fastcall RtlNumberOfClearBitsEx(_QWORD *a1)
{
  return *a1 - RtlNumberOfSetBitsEx(a1);
}
