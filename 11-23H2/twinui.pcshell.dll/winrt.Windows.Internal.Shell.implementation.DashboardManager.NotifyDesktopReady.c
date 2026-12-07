/*
 * XREFs of ?NotifyDesktopReady@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::VerifyAndActivateAppAsync$_ResumeCoro$1
 * Callees:
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_AppPrelaunchBackgroundTask@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_AppPrelaunchBackgroundTask@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_AppPrelaunchBackgroundTask@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??4IAsyncAction@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ??B?$com_ptr_t@UIApplicationViewCollection@@Uerr_exception_policy@wil@@@wil@@QEBA_NXZ
 *     ??C?$test_watcher@V?$merged_data@U_tip_AppPrelaunchBackgroundTask@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_AppPrelaunchBackgroundTask@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_50179255@@@details@wil@@QEAA_NXZ
 *     ?complete@?$test_watcher@V?$merged_data@U_tip_OutOfProcDesktopSnapLayoutManagerTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?RaiseStartUpEvent@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@W4StartUpEvent@Dashboard@3UI@WindowsUdk@6@@Z
 *     ?RunWidgetCanvasDelayedInitializeAsync@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@XZ
 *     ?ShouldDeferWidgetsInitialization@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CA_NXZ
 *     ?StartWidgetsOverwatchAsync@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUIAsyncAction@Foundation@56@XZ
 *     ?TryUpdatePrelaunchSettings@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::NotifyDesktopReady(
        winrt::Windows::Internal::Shell::implementation::DashboardManager *this)
{
  winrt::Windows::Internal::Shell::implementation::DashboardManager *v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // r8
  int *v4; // r9
  __int64 v5; // rdx
  __int64 v6; // rdx
  wil *v7; // rcx
  __int64 v8; // r8
  int *v9; // r9
  winrt::Windows::Foundation::IUnknown *started; // rax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  _BYTE v13[72]; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  volatile signed __int32 *v17; // [rsp+78h] [rbp+10h] BYREF

  v1 = this;
  tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_AppPrelaunchBackgroundTask,_tip_AppPrelaunchBackgroundTask>>>((struct wil::details::IFailureCallback *)v13);
  try
  {
    if ( winrt::Windows::Internal::Shell::implementation::DashboardManager::ShouldDeferWidgetsInitialization() )
    {
      winrt::Windows::Internal::Shell::implementation::DashboardManager::RaiseStartUpEvent((__int64)v1, &v17, 1);
    }
    winrt::Windows::Internal::Shell::implementation::DashboardManager::RaiseStartUpEvent((__int64)v1, &v17, 0);
    winrt::Windows::Internal::Shell::implementation::DashboardManager::TryUpdatePrelaunchSettings(v1, v2, v3, v4);
    *(_DWORD *)(*tip2::test_watcher<tip2::details::merged_data<_tip_AppPrelaunchBackgroundTask,_tip_AppPrelaunchBackgroundTask>>::operator->(
                   (__int64)v13,
                   &v17)
              + 264LL) = 0;
    tip2::test_data_control<tip2::details::merged_data<_tip_AppPrelaunchBackgroundTask,_tip_AppPrelaunchBackgroundTask>>::~test_data_control<tip2::details::merged_data<_tip_AppPrelaunchBackgroundTask,_tip_AppPrelaunchBackgroundTask>>(
      &v17,
      v5);
    if ( !wil::com_ptr_t<IApplicationViewCollection,wil::err_exception_policy>::operator bool((_QWORD *)v1 + 15) )
    {
      started = winrt::Windows::Internal::Shell::implementation::DashboardManager::StartWidgetsOverwatchAsync(
                  (__int64)v1,
                  (winrt::Windows::Foundation::IUnknown *)&v17);
      winrt::Windows::Foundation::IAsyncAction::operator=(
        (winrt::Windows::Internal::Shell::implementation::DashboardManager *)((char *)v1 + 120),
        started);
      winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v17);
    }
  }
  catch ( ... )
  {
    v11 = wil::ResultFromCaughtException(v7);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      2095LL,
      (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
      (const char *)v11);
    *(_DWORD *)(*tip2::test_watcher<tip2::details::merged_data<_tip_AppPrelaunchBackgroundTask,_tip_AppPrelaunchBackgroundTask>>::operator->(
                   (__int64)v13,
                   &v17)
              + 264LL) = v11;
    tip2::test_data_control<tip2::details::merged_data<_tip_AppPrelaunchBackgroundTask,_tip_AppPrelaunchBackgroundTask>>::~test_data_control<tip2::details::merged_data<_tip_AppPrelaunchBackgroundTask,_tip_AppPrelaunchBackgroundTask>>(
      &v17,
      v12);
    v1 = this;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_50179255>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_50179255>::GetImpl'::`2'::impl,
         v6,
         v8,
         v9) )
  {
    winrt::Windows::Internal::Shell::implementation::DashboardManager::RunWidgetCanvasDelayedInitializeAsync(
      (__int64)v1,
      &v17);
  }
  tip2::test_watcher<tip2::details::merged_data<_tip_OutOfProcDesktopSnapLayoutManagerTest,_tip_OutOfProcDesktopSnapLayoutManagerTest>>::complete((__int64)v13);
  tip2::test_watcher<tip2::details::merged_data<_tip_AppPrelaunchBackgroundTask,_tip_AppPrelaunchBackgroundTask>>::~test_watcher<tip2::details::merged_data<_tip_AppPrelaunchBackgroundTask,_tip_AppPrelaunchBackgroundTask>>((__int64)v13);
}
