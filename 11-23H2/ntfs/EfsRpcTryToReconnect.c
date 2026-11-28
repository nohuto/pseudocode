/*
 * XREFs of EfsRpcTryToReconnect @ 0x1C02ACB78
 * Callers:
 *     EfsDecryptFekClient @ 0x1C02ACCA0 (EfsDecryptFekClient.c)
 *     EfsGenerateDirEfsClient @ 0x1C02AD058 (EfsGenerateDirEfsClient.c)
 *     EfsGenerateKeyClient @ 0x1C02AD1EC (EfsGenerateKeyClient.c)
 *     EfsNotifyEnterpriseFileCleanupClient @ 0x1C02AD5F0 (EfsNotifyEnterpriseFileCleanupClient.c)
 *     EfsNotifyEnterpriseFileWriteClient @ 0x1C02AD6A4 (EfsNotifyEnterpriseFileWriteClient.c)
 * Callees:
 *     EfspRpcReconnect @ 0x1C02ACC40 (EfspRpcReconnect.c)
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
