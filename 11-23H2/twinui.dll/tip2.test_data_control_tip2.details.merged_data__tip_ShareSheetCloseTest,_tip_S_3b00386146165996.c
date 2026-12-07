/*
 * XREFs of ??1?$test_data_control@V?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 * Callers:
 *     ?EnsureShareExperienceCallbacks@CSharePickerExperienceManager@@AEAAJXZ
 *     ?OnViewDestroyed@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?Release@?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@AEAAKXZ
 */

__int64 __fastcall tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>>::~test_data_control<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>>(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *v2; // rcx
  volatile signed __int32 *v3; // rcx

  v2 = *a1;
  if ( v2 )
  {
    tip2::details::shared_data<1,0,0>::end_update((__int64)(v2 + 2));
    v3 = *a1;
    *a1 = 0LL;
    if ( v3 )
    {
      tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>::Release(v3);
    }
  }
  return wil::com_ptr_t<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>,wil::err_returncode_policy>(a1);
}
