/*
 * XREFs of VfMiscKeSynchronizeExecution_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViMiscCheckKeRaiseIrql
 */

__int64 __fastcall VfMiscKeSynchronizeExecution_Entry(__int64 a1)
{
  return ViMiscCheckKeRaiseIrql(*(_BYTE *)(*(_QWORD *)(a1 + 24) + 92LL));
}
