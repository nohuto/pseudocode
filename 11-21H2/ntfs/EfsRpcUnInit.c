/*
 * XREFs of EfsRpcUnInit @ 0x1C029F498
 * Callers:
 *     EfsInitialization @ 0x1C01ACEEC (EfsInitialization.c)
 * Callees:
 *     TlgUnregisterAggregateProvider @ 0x1C02A48F8 (TlgUnregisterAggregateProvider.c)
 */

void EfsRpcUnInit()
{
  if ( g_RpcBindingHandle )
  {
    if ( !RpcBindingUnbind(g_RpcBindingHandle) )
      RpcBindingFree(&g_RpcBindingHandle);
    TlgUnregisterAggregateProvider(&dword_1C00A3238);
  }
}
