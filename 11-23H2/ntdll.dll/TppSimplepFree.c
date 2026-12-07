/*
 * XREFs of TppSimplepFree
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeHeap
 *     TppCleanupGroupMemberDestroy
 */

LOGICAL __fastcall TppSimplepFree(_QWORD *a1)
{
  TppCleanupGroupMemberDestroy(a1);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, TppHeapTag + 0x200000, a1);
}
