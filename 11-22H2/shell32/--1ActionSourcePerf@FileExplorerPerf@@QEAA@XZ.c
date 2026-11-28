/*
 * XREFs of ??1ActionSourcePerf@FileExplorerPerf@@QEAA@XZ @ 0x1801B10D8
 * Callers:
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@1@H@Z @ 0x180368618 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 *     _FileExplorerTelemetry::ActionSourceWithShellItemAndDetails__::_1_::dtor$0 @ 0x180369366 (_FileExplorerTelemetry--ActionSourceWithShellItemAndDetails__--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800E1A34 (-Destroy@-$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall FileExplorerPerf::ActionSourcePerf::~ActionSourcePerf(FileExplorerPerf::ActionSourcePerf *this)
{
  *(_QWORD *)this = &FileExplorerPerf::ActionSourcePerf::`vftable';
  wil::ActivityBase<FileExplorerPerf,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerPerf,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerPerf,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
