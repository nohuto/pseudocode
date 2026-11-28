/*
 * XREFs of EfsReleaseRpcHandle @ 0x1C02ACAF4
 * Callers:
 *     EfsDecryptFekClient @ 0x1C02ACCA0 (EfsDecryptFekClient.c)
 *     EfsGenerateDirEfsClient @ 0x1C02AD058 (EfsGenerateDirEfsClient.c)
 *     EfsGenerateKeyClient @ 0x1C02AD1EC (EfsGenerateKeyClient.c)
 *     EfsNotifyEnterpriseFileCleanupClient @ 0x1C02AD5F0 (EfsNotifyEnterpriseFileCleanupClient.c)
 *     EfsNotifyEnterpriseFileWriteClient @ 0x1C02AD6A4 (EfsNotifyEnterpriseFileWriteClient.c)
 * Callees:
 *     EfspRpcReconnect @ 0x1C02ACC40 (EfspRpcReconnect.c)
 */

LONG EfsReleaseRpcHandle()
{
  KeWaitForSingleObject(&g_RpcBindingEvent, Executive, 0, 0, 0LL);
  if ( _InterlockedExchangeAdd(&g_RpcBindingHandleReference, 0xFFFFFFFF) == 1 )
  {
    if ( g_RpcReconnecting == 1 )
    {
      EfspRpcReconnect();
    }
    else
    {
      g_RpcBindingHandleBound = 0;
      RpcBindingUnbind(g_RpcBindingHandle);
    }
  }
  return KeSetEvent(&g_RpcBindingEvent, 0, 0);
}
