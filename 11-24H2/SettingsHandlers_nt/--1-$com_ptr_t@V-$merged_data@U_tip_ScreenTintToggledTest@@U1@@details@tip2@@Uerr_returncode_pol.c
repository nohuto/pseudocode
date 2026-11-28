/*
 * XREFs of ??1?$com_ptr_t@V?$merged_data@U_tip_ScreenTintToggledTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800D91E8
 * Callers:
 *     ??1?$test_data_control@V?$merged_data@U_tip_ScreenTintToggledTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1800D9298 (--1-$test_data_control@V-$merged_data@U_tip_ScreenTintToggledTest@@U1@@details@tip2@@@tip2@@QEAA.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_ScreenTintToggledTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1800D92D0 (--1-$test_watcher@V-$merged_data@U_tip_ScreenTintToggledTest@@U1@@details@tip2@@@tip2@@QEAA@XZ.c)
 *     ?DoSetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800D9B10 (-DoSetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_ScreenTintToggledTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x1800DDB8C (-start@-$tip_test@V-$merged_data@U_tip_ScreenTintToggledTest@@U1@@details@tip2@@@tip2@@QEAA-AU_G.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_ScreenTintToggledTest@@U1@@details@tip2@@AEAAKXZ @ 0x1800DB2D0 (-Release@-$merged_data@U_tip_ScreenTintToggledTest@@U1@@details@tip2@@AEAAKXZ.c)
 */

__int64 __fastcall wil::com_ptr_t<tip2::details::merged_data<_tip_ScreenTintToggledTest,_tip_ScreenTintToggledTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ScreenTintToggledTest,_tip_ScreenTintToggledTest>,wil::err_returncode_policy>(
        void **a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return tip2::details::merged_data<_tip_ScreenTintToggledTest,_tip_ScreenTintToggledTest>::Release(v1);
  return result;
}
