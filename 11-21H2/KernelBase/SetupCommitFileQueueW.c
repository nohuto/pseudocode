/*
 * XREFs of SetupCommitFileQueueW @ 0x18016DAE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupCommitFileQueueW(HWND Owner, HSPFILEQ QueueHandle, PSP_FILE_CALLBACK_W MsgHandler, PVOID Context)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
