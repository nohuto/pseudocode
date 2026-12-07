/*
 * XREFs of _winrt::Windows::Internal::Shell::implementation::DashboardManager::DismissDashboardAsync_::_16_::_parameters_::__parameters_
 * Callers:
 *     __lambda_2b601edba18b4fdf43345f97c13ddcab_$_InitCoro$2::operator()_::_1_::dtor$1
 *     _CActionCenterExperienceManager::DismissRequested$_InitCoro$2_::_1_::dtor$1
 *     _CActionCenterExperienceManager::ShowRequested$_InitCoro$2_::_1_::dtor$1
 *     _CAppThumbnailWindow::StartSwitchGestureOperationAsync$_InitCoro$2_::_1_::dtor$1
 *     _CControlCenterExperienceManager::DismissRequested$_InitCoro$2_::_1_::dtor$1
 *     _CControlCenterExperienceManager::ShowRequested$_InitCoro$2_::_1_::dtor$1
 *     _CJumpViewExperienceManager::DismissRequested$_InitCoro$2_::_1_::dtor$1
 *     _CMultitaskingViewManager::DismissRequested$_InitCoro$2_::_1_::dtor$1
 *     _CMultitaskingViewManager::DismissRequestedVirtualDesktopSwitcher$_InitCoro$2_::_1_::dtor$1
 *     _CMultitaskingViewManager::ShowRequested$_InitCoro$2_::_1_::dtor$1
 *     _CMultitaskingViewManager::ShowRequestedVirtualDesktopSwitcher$_InitCoro$2_::_1_::dtor$1
 *     _CVirtualTouchpadExperienceManager::DismissRequested$_InitCoro$2_::_1_::dtor$1
 *     _CVirtualTouchpadExperienceManager::ShowRequested$_InitCoro$2_::_1_::dtor$1
 *     _lambda_2b601edba18b4fdf43345f97c13ddcab_$_ResumeCoro$1::operator()
 *     _MultitaskingViewGestureHandler::InitiateSwipeDownAsync$_InitCoro$2_::_1_::dtor$1
 *     _winrt::Windows::Internal::Shell::implementation::DashboardManager::DismissDashboardAsync$_InitCoro$2_::_1_::dtor$1
 *     _XamlLauncher::LauncherDismissRequested$_InitCoro$2_::_1_::dtor$1
 *     _XamlLauncher::LauncherShowRequested$_InitCoro$2_::_1_::dtor$1
 *     _XamlLauncher::SearchDismissRequested$_InitCoro$2_::_1_::dtor$1
 *     _XamlLauncher::SearchShowRequested$_InitCoro$2_::_1_::dtor$1
 *     CActionCenterExperienceManager::DismissRequested$_ResumeCoro$1
 *     CActionCenterExperienceManager::ShowRequested$_ResumeCoro$1
 *     CAppThumbnailWindow::StartSwitchGestureOperationAsync$_ResumeCoro$1
 *     CControlCenterExperienceManager::DismissRequested$_ResumeCoro$1
 *     CControlCenterExperienceManager::ShowRequested$_ResumeCoro$1
 *     CJumpViewExperienceManager::DismissRequested$_ResumeCoro$1
 *     CMultitaskingViewManager::DismissRequested$_ResumeCoro$1
 *     CMultitaskingViewManager::DismissRequestedVirtualDesktopSwitcher$_ResumeCoro$1
 *     CMultitaskingViewManager::ShowRequested$_ResumeCoro$1
 *     CMultitaskingViewManager::ShowRequestedVirtualDesktopSwitcher$_ResumeCoro$1
 *     CVirtualTouchpadExperienceManager::DismissRequested$_ResumeCoro$1
 *     CVirtualTouchpadExperienceManager::ShowRequested$_ResumeCoro$1
 *     MultitaskingViewGestureHandler::InitiateSwipeDownAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::DismissDashboardAsync$_ResumeCoro$1
 *     XamlLauncher::LauncherDismissRequested$_ResumeCoro$1
 *     XamlLauncher::LauncherShowRequested$_ResumeCoro$1
 *     XamlLauncher::SearchDismissRequested$_ResumeCoro$1
 *     XamlLauncher::SearchShowRequested$_ResumeCoro$1
 * Callees:
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::DismissDashboardAsync_::_16_::_parameters_::__parameters_(
        __int64 a1)
{
  winrt::Windows::Foundation::IUnknown *v1; // rcx

  v1 = (winrt::Windows::Foundation::IUnknown *)(a1 + 8);
  if ( *(_QWORD *)v1 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref(v1);
  }
}
