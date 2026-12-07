/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_bbbbb5d5b078a56270974a97a72058bc_@@@details@wil@@QEAA@XZ
 * Callers:
 *     ?CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z
 *     _FileExplorerTelemetry::ActionSourceWithShellItemAndDetails__::_1_::dtor$1
 *     _FileExplorerTelemetry::CommandHandlerInvoke__::_1_::dtor$1
 * Callees:
 *     ?Stop@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 */

void __fastcall wil::details::ScopeExitFn<_lambda_bbbbb5d5b078a56270974a97a72058bc_>::~ScopeExitFn<_lambda_bbbbb5d5b078a56270974a97a72058bc_>(
        __int64 a1,
        int a2)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    wil::ActivityBase<FileExplorerPerf,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(*(_QWORD **)a1, a2);
  }
}
