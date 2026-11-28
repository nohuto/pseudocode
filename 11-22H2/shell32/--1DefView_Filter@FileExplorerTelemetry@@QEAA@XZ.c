/*
 * XREFs of ??1DefView_Filter@FileExplorerTelemetry@@QEAA@XZ @ 0x1803681BC
 * Callers:
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x180380684 (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     _CDefView::_InvokeFilterOperation_::_1_::dtor$0 @ 0x18038081B (_CDefView--_InvokeFilterOperation_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800DA71C (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 */

void __fastcall FileExplorerTelemetry::DefView_Filter::~DefView_Filter(FileExplorerTelemetry::DefView_Filter *this)
{
  *(_QWORD *)this = &FileExplorerTelemetry::DefView_Filter::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
