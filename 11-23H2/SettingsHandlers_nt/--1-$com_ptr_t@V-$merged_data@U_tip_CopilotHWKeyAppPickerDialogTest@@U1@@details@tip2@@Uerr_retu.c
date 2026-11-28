/*
 * XREFs of ??1?$com_ptr_t@V?$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18016149C
 * Callers:
 *     ??1?$test_watcher@V?$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18016179C (--1-$test_watcher@V-$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@@tip2@.c)
 *     ??1?$tip_test@V?$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180161864 (--1-$tip_test@V-$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@@tip2@@QEA.c)
 *     ??1TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAA@XZ @ 0x1801619EC (--1TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ?SetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18016D0D0 (-SetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAUHSTRI.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x18016F7E0 (-start@-$tip_test@V-$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@@tip2@.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@AEAAKXZ @ 0x18016BD48 (-Release@-$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@AEAAKXZ.c)
 */

__int64 __fastcall wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>,wil::err_returncode_policy>(
        void **a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return tip2::details::merged_data<_tip_CopilotHWKeyAppPickerDialogTest,_tip_CopilotHWKeyAppPickerDialogTest>::Release(v1);
  return result;
}
