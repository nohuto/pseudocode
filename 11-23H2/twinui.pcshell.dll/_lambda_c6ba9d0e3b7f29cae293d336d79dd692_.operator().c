/*
 * XREFs of _lambda_c6ba9d0e3b7f29cae293d336d79dd692_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c6ba9d0e3b7f29cae293d336d79dd692___::Run
 * Callees:
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??1?$test_data_control@U_tip_VDSlideAnimationPerfTest@@@tip@@QEAA@XZ
 *     ??1?$test_watcher@U_tip_DiscoverabilityManagerTipTest@@@tip@@QEAA@XZ
 *     ??1?$tip_test@U_tip_OnLaunchedTest@XamlExplorerHostTipTests@@@tip@@QEAA@XZ
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?SetHaileyTheme@ThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@AEAAJXZ
 *     ?start_and_watch_errors@?$tip_test@U_tip_EduThemeInstalled@@@tip@@QEAA?AV?$test_watcher@U_tip_EduThemeInstalled@@@2@XZ
 */

// Hidden C++ exception states: #wind=1
void lambda_c6ba9d0e3b7f29cae293d336d79dd692_::operator()()
{
  __int64 v0; // rbx
  __int64 v1; // rax
  winrt::Windows::Internal::UI::Themes::implementation::ThemeCoordinator *v2; // rcx
  __int128 v3; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v4[48]; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v5[3]; // [rsp+60h] [rbp-18h] BYREF

  v3 = 0LL;
  tip::tip_test<_tip_EduThemeInstalled>::start_and_watch_errors((__int64 *)&v3, (__int64)v4);
  tip::tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::~tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>((__int64)&v3);
  CallInstallNewAppxThemes();
  std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
    &v3,
    v5);
  v0 = v3;
  tip::details::test_common_data<1>::begin_update(v3 + 8);
  v1 = v0 + 184;
  if ( !v0 )
  {
    v1 = 8LL;
  }
  *(_BYTE *)v1 = 1;
  tip::test_data_control<_tip_VDSlideAnimationPerfTest>::~test_data_control<_tip_VDSlideAnimationPerfTest>((__int64 *)&v3);
  tip::details::test_common_data<1>::complete(v5[0] + 8LL);
  winrt::Windows::Internal::UI::Themes::implementation::ThemeCoordinator::SetHaileyTheme(v2);
  tip::test_watcher<_tip_DiscoverabilityManagerTipTest>::~test_watcher<_tip_DiscoverabilityManagerTipTest>((__int64)v4);
}
