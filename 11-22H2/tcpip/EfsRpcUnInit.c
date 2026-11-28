/*
 * XREFs of EfsRpcUnInit @ 0x1C025452C
 * Callers:
 *     WfpAleInitializeIo @ 0x1C00C297C (WfpAleInitializeIo.c)
 *     WfpAleShutdownIo @ 0x1C0172C38 (WfpAleShutdownIo.c)
 * Callees:
 *     TlgUnregisterAggregateProvider @ 0x1C02546B4 (TlgUnregisterAggregateProvider.c)
 */

void EfsRpcUnInit()
{
  if ( g_RpcBindingHandle )
  {
    if ( !RpcBindingUnbind(g_RpcBindingHandle) )
      RpcBindingFree(&g_RpcBindingHandle);
    TlgUnregisterAggregateProvider(&unk_1C021C3A0);
  }
}
