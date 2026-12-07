/*
 * XREFs of ?ensure_data@?$tip_test@V?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 * Callers:
 *     ?_InitializeCoreMessagingThread@CServiceModule@@MEAAJXZ
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@@2@XZ
 * Callees:
 *     ??$tip_make_shared_nothrow@V?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@$$V@details@tip2@@YA?AV?$com_ptr_t@V?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 */

volatile signed __int32 **__fastcall tip2::tip_test<tip2::details::merged_data<_tip_TabSvcCoreMessagingInitTipTest,_tip_TabSvcCoreMessagingInitTipTest>>::ensure_data(
        volatile signed __int32 **a1)
{
  __int64 *inited; // rax
  volatile signed __int32 *v4; // [rsp+30h] [rbp+8h] BYREF

  if ( !*a1 )
  {
    inited = tip2::details::tip_make_shared_nothrow<tip2::details::merged_data<_tip_TabSvcCoreMessagingInitTipTest,_tip_TabSvcCoreMessagingInitTipTest>,>((__int64 *)&v4);
    wil::com_ptr_t<tip2::details::merged_data<_tip_TabSvcCoreMessagingInitTipTest,_tip_TabSvcCoreMessagingInitTipTest>,wil::err_returncode_policy>::operator=(
      a1,
      (volatile signed __int32 **)inited);
    wil::com_ptr_t<tip2::details::merged_data<_tip_TabSvcCoreMessagingInitTipTest,_tip_TabSvcCoreMessagingInitTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_TabSvcCoreMessagingInitTipTest,_tip_TabSvcCoreMessagingInitTipTest>,wil::err_returncode_policy>(&v4);
  }
  return a1;
}
