/*
 * XREFs of NtfsAsyncSendUnusedClustersHintCompletionRoutine
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0p_EtwWriteTransfer
 */

__int64 __fastcall NtfsAsyncSendUnusedClustersHintCompletionRoutine(__int64 a1, __int64 a2, _KEVENT *a3)
{
  if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40) != 0 )
  {
    McTemplateU0p_EtwWriteTransfer(a1, &delnotify_c1473, a2);
  }
  KeSetEvent(a3, 0, 0);
  return 3221225494LL;
}
