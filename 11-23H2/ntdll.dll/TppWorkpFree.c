/*
 * XREFs of TppWorkpFree
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeHeap
 *     TppCleanupGroupMemberDestroy
 */

LOGICAL __fastcall TppWorkpFree(_QWORD *BaseAddress)
{
  TppCleanupGroupMemberDestroy(BaseAddress);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, TppHeapTag + 0x200000, BaseAddress);
}
