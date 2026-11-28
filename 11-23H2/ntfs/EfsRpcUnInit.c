/*
 * XREFs of EfsRpcUnInit @ 0x1C02ACBF4
 * Callers:
 *     EfsInitialization @ 0x1C01B9944 (EfsInitialization.c)
 * Callees:
 *     TlgUnregisterAggregateProvider @ 0x1C02B2F78 (TlgUnregisterAggregateProvider.c)
 */

void EfsRpcUnInit()
{
  if ( g_RpcBindingHandle )
  {
    if ( !RpcBindingUnbind(g_RpcBindingHandle) )
      RpcBindingFree(&g_RpcBindingHandle);
    TlgUnregisterAggregateProvider(&dword_1C00A7260);
  }
}
