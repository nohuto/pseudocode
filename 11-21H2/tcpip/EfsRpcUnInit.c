/*
 * XREFs of EfsRpcUnInit @ 0x1C024A4CC
 * Callers:
 *     WfpAleInitializeIo @ 0x1C00BC45C (WfpAleInitializeIo.c)
 *     WfpAleShutdownIo @ 0x1C0164724 (WfpAleShutdownIo.c)
 * Callees:
 *     TlgUnregisterAggregateProvider @ 0x1C024A654 (TlgUnregisterAggregateProvider.c)
 */

void EfsRpcUnInit()
{
  if ( g_RpcBindingHandle )
  {
    if ( !RpcBindingUnbind(g_RpcBindingHandle) )
      RpcBindingFree(&g_RpcBindingHandle);
    TlgUnregisterAggregateProvider(&unk_1C0213470);
  }
}
