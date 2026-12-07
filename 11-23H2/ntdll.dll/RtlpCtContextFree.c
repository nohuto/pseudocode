/*
 * XREFs of RtlpCtContextFree
 * Callers:
 *     RtlpCtContextInit
 *     RtlpRtlpCtWaitForWnfQuiescentWorker
 *     RtlRaiseCustomSystemEventTrigger
 * Callees:
 *     NtClose
 *     RtlFreeHeap
 *     RtlUnsubscribeWnfNotificationWaitForCompletion
 *     TpReleaseWork
 */

LOGICAL __fastcall RtlpCtContextFree(__int64 a1)
{
  __int64 v2; // rcx
  void *v3; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v2);
  }
  v3 = *(void **)(a1 + 16);
  if ( v3 )
  {
    NtClose(v3);
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  if ( *(_QWORD *)a1 )
  {
    TpReleaseWork(*(PTP_WORK *)a1);
  }
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)a1);
}
