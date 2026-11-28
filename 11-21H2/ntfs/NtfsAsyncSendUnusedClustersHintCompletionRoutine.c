/*
 * XREFs of NtfsAsyncSendUnusedClustersHintCompletionRoutine @ 0x1C0028430
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C0046400 (McTemplateU0p_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsAsyncSendUnusedClustersHintCompletionRoutine(__int64 a1, __int64 a2, struct _KEVENT *a3)
{
  if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
    McTemplateU0p_EtwWriteTransfer(a1, &delnotify_c1486, a2);
  KeSetEvent(a3, 0, 0);
  return 3221225494LL;
}
