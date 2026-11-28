/*
 * XREFs of EfsRpcUnInit @ 0x1C025552C
 * Callers:
 *     WfpAleInitializeIo @ 0x1C00C32AC (WfpAleInitializeIo.c)
 *     WfpAleShutdownIo @ 0x1C01738A8 (WfpAleShutdownIo.c)
 * Callees:
 *     TlgUnregisterAggregateProvider @ 0x1C02556B4 (TlgUnregisterAggregateProvider.c)
 */

void EfsRpcUnInit()
{
  if ( g_RpcBindingHandle )
  {
    if ( !RpcBindingUnbind(g_RpcBindingHandle) )
      RpcBindingFree(&g_RpcBindingHandle);
    TlgUnregisterAggregateProvider(&unk_1C021D3A0);
  }
}
