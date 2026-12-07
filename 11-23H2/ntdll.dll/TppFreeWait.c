/*
 * XREFs of TppFreeWait
 * Callers:
 *     <none>
 * Callees:
 *     NtClose
 *     RtlFreeHeap
 *     TppDestroyTimer
 */

LOGICAL __fastcall TppFreeWait(__int64 a1)
{
  TppDestroyTimer((_QWORD *)a1);
  NtClose(*(HANDLE *)(a1 + 368));
  *(_QWORD *)(a1 + 448) = 0LL;
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, TppHeapTag + 1835008, (PVOID)a1);
}
