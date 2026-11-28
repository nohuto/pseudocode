/*
 * XREFs of EfspRpcReconnect @ 0x1C0254578
 * Callers:
 *     EfsReleaseRpcHandle @ 0x1C025442C (EfsReleaseRpcHandle.c)
 *     EfsRpcTryToReconnect @ 0x1C02544B0 (EfsRpcTryToReconnect.c)
 * Callees:
 *     <none>
 */

char EfspRpcReconnect()
{
  g_RpcBindingHandleBound = 0;
  g_RpcReconnecting = 0;
  RpcBindingUnbind(g_RpcBindingHandle);
  if ( !RpcBindingBind(0LL, g_RpcBindingHandle, &unk_1C01DCCE0) )
    g_RpcBindingHandleBound = 1;
  return g_RpcBindingHandleBound;
}
