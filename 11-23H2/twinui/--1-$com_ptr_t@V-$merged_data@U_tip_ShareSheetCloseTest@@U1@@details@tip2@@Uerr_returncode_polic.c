/*
 * XREFs of ??1?$com_ptr_t@V?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800B0B90
 * Callers:
 *     ??$open@V?$tip_test@V?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@@0@XZ @ 0x1800AED38 (--$open@V-$tip_test@V-$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@@tip2@@@tip2@@YA.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1800B0CBC (--1-$test_data_control@V-$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@@tip2@@QEAA@X.c)
 *     ??1?$tip_test@V?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1800B0DCC (--1-$tip_test@V-$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@@tip2@@QEAA@XZ.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@@1@XZ @ 0x1800B0FE4 (--C-$tip_test@V-$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@@tip2@@QEAA-AV-$test_d.c)
 *     ?EnsureShareExperienceCallbacks@CSharePickerExperienceManager@@AEAAJXZ @ 0x1800B15DC (-EnsureShareExperienceCallbacks@CSharePickerExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@AEAAKXZ @ 0x1800B5BCC (-Release@-$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@AEAAKXZ.c)
 */

__int64 __fastcall wil::com_ptr_t<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>,wil::err_returncode_policy>(
        void **a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>::Release(v1);
  return result;
}
