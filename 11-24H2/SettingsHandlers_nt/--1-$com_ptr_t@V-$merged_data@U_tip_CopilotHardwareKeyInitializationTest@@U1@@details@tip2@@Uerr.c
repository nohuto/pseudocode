/*
 * XREFs of ??1?$com_ptr_t@V?$merged_data@U_tip_CopilotHardwareKeyInitializationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801BE988
 * Callers:
 *     ??0TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@QEAA@XZ @ 0x1801BE00C (--0TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyInitializationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801BEC68 (--1-$test_data_control@V-$merged_data@U_tip_CopilotHardwareKeyInitializationTest@@U1@@details@ti.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_CopilotHardwareKeyInitializationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801BED78 (--1-$test_watcher@V-$merged_data@U_tip_CopilotHardwareKeyInitializationTest@@U1@@details@tip2@@@.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyInitializationTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x1801CB9B4 (-start@-$tip_test@V-$merged_data@U_tip_CopilotHardwareKeyInitializationTest@@U1@@details@tip2@@@.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_CopilotHardwareKeyInitializationTest@@U1@@details@tip2@@AEAAKXZ @ 0x1801C804C (-Release@-$merged_data@U_tip_CopilotHardwareKeyInitializationTest@@U1@@details@tip2@@AEAAKXZ.c)
 */

__int64 __fastcall wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyInitializationTest,_tip_CopilotHardwareKeyInitializationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyInitializationTest,_tip_CopilotHardwareKeyInitializationTest>,wil::err_returncode_policy>(
        void **a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return tip2::details::merged_data<_tip_CopilotHardwareKeyInitializationTest,_tip_CopilotHardwareKeyInitializationTest>::Release(v1);
  return result;
}
