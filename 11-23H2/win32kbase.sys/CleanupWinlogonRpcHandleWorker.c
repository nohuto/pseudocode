/*
 * XREFs of ?CleanupWinlogonRpcHandleWorker@@YAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     WmsgpDisconnect
 */

void __fastcall CleanupWinlogonRpcHandleWorker(PVOID StartContext)
{
  ExWaitForRundownProtectionRelease(&gWinLogonRpcHandleRundownRef);
  ExRundownCompleted(&gWinLogonRpcHandleRundownRef);
  WmsgpDisconnect();
  gWinLogonRpcHandle = 0LL;
  gbWinLogonRpcHandleRundownCompleted = 1;
}
