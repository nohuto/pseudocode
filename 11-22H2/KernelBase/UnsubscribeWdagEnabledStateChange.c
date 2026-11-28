/*
 * XREFs of UnsubscribeWdagEnabledStateChange @ 0x18008A2A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UnsubscribeWdagEnabledStateChange(_QWORD *P)
{
  unsigned int v2; // edi

  v2 = RtlUnsubscribeWnfNotificationWaitForCompletion(P[2]);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return v2;
}
