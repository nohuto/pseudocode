/*
 * XREFs of ??1?$com_ptr_t@V?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801BE9A8
 * Callers:
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801BECA0 (--1-$test_data_control@V-$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@@t.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801BEDA0 (--1-$test_watcher@V-$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@@tip2@@.c)
 *     ?SetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1801C8F00 (-SetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAUHSTRI.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x1801CBA50 (-start@-$tip_test@V-$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@@tip2@@.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@AEAAKXZ @ 0x1801C8094 (-Release@-$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@AEAAKXZ.c)
 */

__int64 __fastcall wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>,wil::err_returncode_policy>(
        void **a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return tip2::details::merged_data<_tip_CopilotHardwareKeySetValueTest,_tip_CopilotHardwareKeySetValueTest>::Release(v1);
  return result;
}
