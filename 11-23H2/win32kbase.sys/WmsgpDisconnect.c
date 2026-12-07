/*
 * XREFs of WmsgpDisconnect
 * Callers:
 *     ?CleanupWinlogonRpcHandleWorker@@YAXXZ
 * Callees:
 *     <none>
 */

RPC_STATUS WmsgpDisconnect()
{
  RPC_STATUS result; // eax

  result = RpcBindingUnbind(gWinLogonRpcHandle);
  if ( !result )
  {
    result = RpcBindingFree(&gWinLogonRpcHandle);
    if ( !result )
    {
      gWinLogonRpcHandle = 0LL;
    }
  }
  return result;
}
