/*
 * XREFs of ??1?$test_watcher@V?$merged_data@U_tip_CopilotHardwareKeyMdmPolicyTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 * Callers:
 *     ?GetCopilotHardwareKeyAppEnforcedByPolicy@CopilotButtonHelpers@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?IsAppEnforcedByPolicy@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAA_NXZ
 *     _CopilotButtonHelpers::GetCopilotHardwareKeyAppEnforcedByPolicy_::_1_::dtor$0
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CopilotHardwareKeyMdmPolicyTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 */

void __fastcall tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyMdmPolicyTest,_tip_CopilotHardwareKeyMdmPolicyTest>>::~test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyMdmPolicyTest,_tip_CopilotHardwareKeyMdmPolicyTest>>(
        __int64 a1)
{
  wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyMdmPolicyTest,_tip_CopilotHardwareKeyMdmPolicyTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyMdmPolicyTest,_tip_CopilotHardwareKeyMdmPolicyTest>,wil::err_returncode_policy>((volatile signed __int32 **)(a1 + 48));
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
