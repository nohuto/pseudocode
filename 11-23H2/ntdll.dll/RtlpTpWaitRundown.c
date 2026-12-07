/*
 * XREFs of RtlpTpWaitRundown
 * Callers:
 *     RtlDeregisterWaitEx
 *     RtlpTpWaitFinalizationCallback
 * Callees:
 *     NtClose
 *     RtlFreeHeap
 *     ZwSetEvent
 */

LOGICAL __fastcall RtlpTpWaitRundown(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 80);
  if ( v2 )
  {
    ZwSetEvent(v2, 0LL);
  }
  if ( *(_QWORD *)a1 )
  {
    NtClose(*(HANDLE *)a1);
  }
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)a1);
}
