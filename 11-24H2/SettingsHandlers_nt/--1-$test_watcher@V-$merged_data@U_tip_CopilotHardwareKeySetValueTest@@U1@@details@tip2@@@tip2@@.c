/*
 * XREFs of ??1?$test_watcher@V?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801BEDA0
 * Callers:
 *     ?SetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1801C8F00 (-SetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAUHSTRI.c)
 *     _SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::SetValue_::_1_::dtor$0 @ 0x1802C4D51 (_SystemSettings--Personalization--TextInput_CopilotHardwareKeyboardChoice--SetValue_ea_1802C4D51.c)
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801BE9A8 (--1-$com_ptr_t@V-$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@Uerr_retur.c)
 */

void __fastcall tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>::~test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>>(
        __int64 a1)
{
  wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>,wil::err_returncode_policy>((void **)(a1 + 56));
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
