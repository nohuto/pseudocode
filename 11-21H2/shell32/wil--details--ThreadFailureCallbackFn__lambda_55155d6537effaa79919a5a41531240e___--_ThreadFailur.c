/*
 * XREFs of wil::details::ThreadFailureCallbackFn__lambda_55155d6537effaa79919a5a41531240e___::_ThreadFailureCallbackFn__lambda_55155d6537effaa79919a5a41531240e___ @ 0x1806074A4
 * Callers:
 *     _DesktopIconLayoutDataModel::ValidateDataModelIntegrity_::_1_::dtor$0 @ 0x18014FD52 (_DesktopIconLayoutDataModel--ValidateDataModelIntegrity_--_1_--dtor$0.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::details::ThreadFailureCallbackFn__lambda_55155d6537effaa79919a5a41531240e___::_ThreadFailureCallbackFn__lambda_55155d6537effaa79919a5a41531240e___(
        __int64 a1)
{
  wil::details::ThreadFailureCallbackHolder *v1; // rcx

  v1 = (wil::details::ThreadFailureCallbackHolder *)(a1 + 16);
  if ( *((_DWORD *)v1 + 6) )
    wil::details::ThreadFailureCallbackHolder::StopWatching(v1);
}
