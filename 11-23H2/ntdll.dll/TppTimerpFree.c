/*
 * XREFs of TppTimerpFree
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeHeap
 *     TppDestroyTimer
 */

LOGICAL __fastcall TppTimerpFree(_QWORD *a1)
{
  TppDestroyTimer(a1);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, TppHeapTag + 0x100000, a1);
}
