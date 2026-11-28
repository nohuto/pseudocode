/*
 * XREFs of ?GetResult@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEBAJXZ @ 0x180227E28
 * Callers:
 *     ?StopActivity@RenavigateTask@FileExplorerTelemetry@@MEAAXXZ @ 0x1805A0F30 (-StopActivity@RenavigateTask@FileExplorerTelemetry@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::GetResult(
        __int64 a1)
{
  return *(unsigned int *)(*(_QWORD *)(a1 + 48) + 76LL);
}
