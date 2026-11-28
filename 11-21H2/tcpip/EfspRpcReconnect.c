/*
 * XREFs of EfspRpcReconnect @ 0x1C024A518
 * Callers:
 *     EfsReleaseRpcHandle @ 0x1C024A3CC (EfsReleaseRpcHandle.c)
 *     EfsRpcTryToReconnect @ 0x1C024A450 (EfsRpcTryToReconnect.c)
 * Callees:
 *     <none>
 */

char EfspRpcReconnect()
{
  g_RpcBindingHandleBound = 0;
  g_RpcReconnecting = 0;
  RpcBindingUnbind(g_RpcBindingHandle);
  if ( !RpcBindingBind(0LL, g_RpcBindingHandle, &unk_1C01D3BD0) )
    g_RpcBindingHandleBound = 1;
  return g_RpcBindingHandleBound;
}
