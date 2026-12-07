/*
 * XREFs of EfsRpcTryToReconnect
 * Callers:
 *     EfsDecryptFekClient
 *     EfsGenerateDirEfsClient
 *     EfsGenerateKeyClient
 *     EfsNotifyEnterpriseFileCleanupClient
 *     EfsNotifyEnterpriseFileWriteClient
 * Callees:
 *     EfspRpcReconnect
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
    {
      _InterlockedIncrement(&g_RpcBindingHandleReference);
    }
  }
  KeSetEvent(&g_RpcBindingEvent, 0, 0);
  return v0;
}
