/*
 * XREFs of ?NotifyFailure@?$test_watcher@V?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@@tip2@@EEAA_NAEBUFailureInfo@wil@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?log_failure@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z
 */

char __fastcall tip2::test_watcher<tip2::details::merged_data<_tip_TabSvcCoreMessagingInitTipTest,_tip_TabSvcCoreMessagingInitTipTest>>::NotifyFailure(
        __int64 a1,
        const struct wil::FailureInfo *a2)
{
  tip2::details::shared_data<0,0,0>::log_failure(*(_QWORD *)(a1 + 56) + 8LL, a2);
  return 0;
}
