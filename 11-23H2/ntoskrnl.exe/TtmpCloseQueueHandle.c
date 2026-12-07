/*
 * XREFs of TtmpCloseQueueHandle
 * Callers:
 *     <none>
 * Callees:
 *     PsGetProcessId
 *     TtmiLogQueueHandleClosed
 */

void __fastcall TtmpCloseQueueHandle(struct _KPROCESS *a1, __int64 a2, __int64 a3, __int64 a4)
{
  HANDLE ProcessId; // rax

  ProcessId = PsGetProcessId(a1);
  TtmiLogQueueHandleClosed(a2, (__int64)ProcessId, a4);
}
