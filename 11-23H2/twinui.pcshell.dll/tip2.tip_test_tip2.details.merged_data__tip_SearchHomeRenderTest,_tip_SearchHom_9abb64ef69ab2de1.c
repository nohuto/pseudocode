/*
 * XREFs of ?reset@?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 * Callers:
 *     ?Hide@UndockedSearchAppExperienceManager@@UEAAJXZ
 * Callees:
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

// attributes: thunk
volatile signed __int32 *__fastcall tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::reset(
        volatile signed __int32 **a1)
{
  return wil::com_ptr_t<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>,wil::err_returncode_policy>::reset(a1);
}
