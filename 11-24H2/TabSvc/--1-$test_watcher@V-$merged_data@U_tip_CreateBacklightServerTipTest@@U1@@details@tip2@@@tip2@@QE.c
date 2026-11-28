/*
 * XREFs of ??1?$test_watcher@V?$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18001CAD8
 * Callers:
 *     ?_TryLoadBacklightServer@CServiceModule@@IEAAJXZ @ 0x18002B48C (-_TryLoadBacklightServer@CServiceModule@@IEAAJXZ.c)
 *     _CServiceModule::_TryLoadBacklightServer_::_1_::dtor$0 @ 0x1800381E0 (_CServiceModule--_TryLoadBacklightServer_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18001C7BC (--1-$com_ptr_t@V-$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@Uerr_returnc.c)
 */

void __fastcall tip2::test_watcher<tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>>::~test_watcher<tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>>(
        __int64 a1)
{
  wil::com_ptr_t<tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>,wil::err_returncode_policy>((void **)(a1 + 56));
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
