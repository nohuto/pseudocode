/*
 * XREFs of ??$tip_make_shared_nothrow@V?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@$$V@details@tip2@@YA?AV?$com_ptr_t@V?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 * Callers:
 *     ??0?$test_watcher@V?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@@tip2@@QEAA@$$T@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 * Callees:
 *     ??0?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@QEAA@XZ
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ
 */

__int64 *__fastcall tip2::details::tip_make_shared_nothrow<tip2::details::merged_data<_tip_TabSvcCoreMessagingInitTipTest,_tip_TabSvcCoreMessagingInitTipTest>,>(
        __int64 *a1)
{
  LPVOID v2; // rax
  wil::details::in1diag3 *v3; // rcx

  v2 = CoTaskMemAlloc(0x130uLL);
  if ( !v2 )
  {
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v3);
  }
  *a1 = tip2::details::merged_data<_tip_TabSvcCoreMessagingInitTipTest,_tip_TabSvcCoreMessagingInitTipTest>::merged_data<_tip_TabSvcCoreMessagingInitTipTest,_tip_TabSvcCoreMessagingInitTipTest>((__int64)v2);
  return a1;
}
