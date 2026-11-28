/*
 * XREFs of ??1?$com_ptr_t@V?$merged_data@U_tip_CopilotHardwareKeyGetPossibleValuesTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801BE948
 * Callers:
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyGetPossibleValuesTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801BEBF8 (--1-$test_data_control@V-$merged_data@U_tip_CopilotHardwareKeyGetPossibleValuesTest@@U1@@details.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_CopilotHardwareKeyGetPossibleValuesTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801BED28 (--1-$test_watcher@V-$merged_data@U_tip_CopilotHardwareKeyGetPossibleValuesTest@@U1@@details@tip2.c)
 *     ?GetPossibleValues@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801C3850 (-GetPossibleValues@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJ.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyGetPossibleValuesTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x1801CB87C (-start@-$tip_test@V-$merged_data@U_tip_CopilotHardwareKeyGetPossibleValuesTest@@U1@@details@tip2.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_CopilotHardwareKeyGetPossibleValuesTest@@U1@@details@tip2@@AEAAKXZ @ 0x1801C7FBC (-Release@-$merged_data@U_tip_CopilotHardwareKeyGetPossibleValuesTest@@U1@@details@tip2@@AEAAKXZ.c)
 */

__int64 __fastcall wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyGetPossibleValuesTest,_tip_CopilotHardwareKeyGetPossibleValuesTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyGetPossibleValuesTest,_tip_CopilotHardwareKeyGetPossibleValuesTest>,wil::err_returncode_policy>(
        void **a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return tip2::details::merged_data<_tip_CopilotHardwareKeyGetPossibleValuesTest,_tip_CopilotHardwareKeyGetPossibleValuesTest>::Release(v1);
  return result;
}
