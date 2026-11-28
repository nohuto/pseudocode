/*
 * XREFs of ??1ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@QEAA@XZ @ 0x18005D4D8
 * Callers:
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ @ 0x18000A214 (-RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ.c)
 *     _StateRepoNewMenuCache::RebuildCacheWorker_::_1_::dtor$0 @ 0x18018542C (_StateRepoNewMenuCache--RebuildCacheWorker_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18008F008 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_P.c)
 */

void __fastcall FileExplorerTelemetry::ShellNew_CentennialCacheGeneration::~ShellNew_CentennialCacheGeneration(
        FileExplorerTelemetry::ShellNew_CentennialCacheGeneration *this)
{
  *(_QWORD *)this = &FileExplorerTelemetry::ShellNew_CentennialCacheGeneration::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(this);
}
