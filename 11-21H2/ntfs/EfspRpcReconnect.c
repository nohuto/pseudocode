/*
 * XREFs of EfspRpcReconnect @ 0x1C029F4E4
 * Callers:
 *     EfsReleaseRpcHandle @ 0x1C029F398 (EfsReleaseRpcHandle.c)
 *     EfsRpcTryToReconnect @ 0x1C029F41C (EfsRpcTryToReconnect.c)
 * Callees:
 *     <none>
 */

char EfspRpcReconnect()
{
  g_RpcBindingHandleBound = 0;
  g_RpcReconnecting = 0;
  RpcBindingUnbind(g_RpcBindingHandle);
  if ( !RpcBindingBind(0LL, g_RpcBindingHandle, &unk_1C0071D10) )
    g_RpcBindingHandleBound = 1;
  return g_RpcBindingHandleBound;
}
