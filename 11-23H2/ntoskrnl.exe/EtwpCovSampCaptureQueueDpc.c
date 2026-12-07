/*
 * XREFs of EtwpCovSampCaptureQueueDpc
 * Callers:
 *     <none>
 * Callees:
 *     EtwpCovSampPushListSList
 *     KeSetEvent
 *     RtlpInterlockedFlushSList
 */

void __fastcall EtwpCovSampCaptureQueueDpc(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  _SLIST_ENTRY *v5; // rax
  ULONG v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0;
  v5 = RtlpInterlockedFlushSList((PSLIST_HEADER)DeferredContext + 67);
  if ( v5 )
  {
    if ( !EtwpCovSampPushListSList((_SLIST_HEADER *)DeferredContext + 68, v5, &v6) )
    {
      KeSetEvent((PRKEVENT)DeferredContext + 46, *((_DWORD *)DeferredContext + 326), 0);
    }
  }
}
