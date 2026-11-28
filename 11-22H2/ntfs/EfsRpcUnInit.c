/*
 * XREFs of EfsRpcUnInit @ 0x1C02ACD94
 * Callers:
 *     EfsInitialization @ 0x1C01B9974 (EfsInitialization.c)
 * Callees:
 *     TlgUnregisterAggregateProvider @ 0x1C02B3118 (TlgUnregisterAggregateProvider.c)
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
