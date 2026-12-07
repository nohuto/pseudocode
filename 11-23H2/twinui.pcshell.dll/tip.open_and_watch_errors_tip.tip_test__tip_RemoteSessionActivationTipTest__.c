/*
 * XREFs of ??$open_and_watch_errors@V?$tip_test@U_tip_RemoteSessionActivationTipTest@@@tip@@@tip@@YA?A_PXZ
 * Callers:
 *     ?ActivateRemoteDesktopProvider@RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBURemoteDesktopProviderInfo@3456@@Z
 *     ?HandleProviderAppLaunchResult@SwitchProviderActivator@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBU?$IAsyncOperation@_N@Foundation@56@@Z
 *     _lambda_5dd99ac34d6bd03dd8b88786cad3764c_::operator()
 * Callees:
 *     ??0?$test_watcher@U_tip_VDSlideAnimationPerfTest@@@tip@@IEAA@AEAV?$shared_ptr@V?$test_merged_data@U_tip_VDSlideAnimationPerfTest@@@details@tip@@@std@@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?ensure_data@?$tip_test@U_tip_RemoteSessionActivationTipTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_RemoteSessionActivationTipTest@@@details@tip@@@std@@XZ
 *     ?open@?$tip_test@U_tip_RemoteSessionActivationTipTest@@@tip@@QEAA_NW4TestRetrievalOptions@@@Z
 */

struct wil::details::IFailureCallback *__fastcall tip::open_and_watch_errors<tip::tip_test<_tip_RemoteSessionActivationTipTest>>(
        struct wil::details::IFailureCallback *a1)
{
  _QWORD *v2; // rax
  std::_Ref_count_base *v4[2]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)v4 = 0LL;
  tip::tip_test<_tip_RemoteSessionActivationTipTest>::open(v4);
  v2 = tip::tip_test<_tip_RemoteSessionActivationTipTest>::ensure_data(v4);
  tip::test_watcher<_tip_VDSlideAnimationPerfTest>::test_watcher<_tip_VDSlideAnimationPerfTest>(a1, v2);
  if ( v4[1] )
  {
    std::_Ref_count_base::_Decref(v4[1]);
  }
  return a1;
}
