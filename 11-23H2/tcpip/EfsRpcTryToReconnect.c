/*
 * XREFs of EfsRpcTryToReconnect @ 0x1C02554B0
 * Callers:
 *     EdpWriteNetworkAppLearningEvtClient @ 0x1C01CB52C (EdpWriteNetworkAppLearningEvtClient.c)
 * Callees:
 *     EfspRpcReconnect @ 0x1C0255578 (EfspRpcReconnect.c)
 */

char EfsRpcTryToReconnect()
{
  char v0; // bl

  v0 = 0;
  KeWaitForSingleObject(&g_RpcBindingEvent, Executive, 0, 0, 0LL);
  g_RpcReconnecting = 1;
  if ( _InterlockedExchangeAdd(&g_RpcBindingHandleReference, 0xFFFFFFFF) == 1 )
  {
    v0 = EfspRpcReconnect();
    if ( v0 )
      _InterlockedIncrement(&g_RpcBindingHandleReference);
  }
  KeSetEvent(&g_RpcBindingEvent, 0, 0);
  return v0;
}
