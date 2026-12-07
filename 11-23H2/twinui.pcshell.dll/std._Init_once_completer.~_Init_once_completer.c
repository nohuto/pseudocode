/*
 * XREFs of ??1_Init_once_completer@std@@QEAA@XZ
 * Callers:
 *     ??$call_once@V_lambda_e35956ba6a8ff235f94dfb0bc6bc2b98_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_e35956ba6a8ff235f94dfb0bc6bc2b98_@@@Z
 *     ?Current@XamlApplication_WASDK@factory_implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA?AU1345678@XZ
 *     __anonymous_namespace_::IsWidgetsThirdPartyFeedEnabledByRegionalPolicy_::_1_::dtor$0
 *     _anonymous_namespace_::IsWidgetsThirdPartyFeedEnabledByRegionalPolicy
 *     _std::call_once__lambda_4c7ee3edf1aaa4fea11cc4a8fbe62654____::_1_::dtor$0
 *     _std::call_once__lambda_b845a5ef8d523a7a273348395baf5ff1____::_1_::dtor$0
 *     _std::call_once__lambda_e35956ba6a8ff235f94dfb0bc6bc2b98____::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::factory_implementation::XamlApplication_WASDK::Current_::_1_::dtor$1
 *     std::call_once__lambda_4c7ee3edf1aaa4fea11cc4a8fbe62654___
 *     std::call_once__lambda_74a3d5ef1a851f826ae0f3c921cff92c___
 *     std::call_once__lambda_b845a5ef8d523a7a273348395baf5ff1___
 * Callees:
 *     <none>
 */

void __fastcall std::_Init_once_completer::~_Init_once_completer(std::_Init_once_completer *this)
{
  if ( !InitOnceComplete(*(LPINIT_ONCE *)this, *((_DWORD *)this + 2), 0LL) )
  {
    abort();
  }
}
