/*
 * XREFs of EfspRpcReconnect @ 0x1C02ACDE0
 * Callers:
 *     EfsReleaseRpcHandle @ 0x1C02ACC94 (EfsReleaseRpcHandle.c)
 *     EfsRpcTryToReconnect @ 0x1C02ACD18 (EfsRpcTryToReconnect.c)
 * Callees:
 *     <none>
 */

char EfspRpcReconnect()
{
  g_RpcBindingHandleBound = 0;
  g_RpcReconnecting = 0;
  RpcBindingUnbind(g_RpcBindingHandle);
  if ( !RpcBindingBind(0LL, g_RpcBindingHandle, &unk_1C0074D50) )
    g_RpcBindingHandleBound = 1;
  return g_RpcBindingHandleBound;
}
