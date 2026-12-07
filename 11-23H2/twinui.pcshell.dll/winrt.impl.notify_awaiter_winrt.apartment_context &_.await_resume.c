/*
 * XREFs of ?await_resume@?$notify_awaiter@AEAUapartment_context@winrt@@@impl@winrt@@QEAA@XZ
 * Callers:
 *     _lambda_0e377e64aae41d271781dea56205f73a_$_ResumeCoro$1::operator()
 *     CActionCenterExperienceManager::DismissRequested$_ResumeCoro$1
 *     CActionCenterExperienceManager::ShowRequested$_ResumeCoro$1
 *     CControlCenterExperienceManager::DismissRequested$_ResumeCoro$1
 *     CControlCenterExperienceManager::OnDisplayMonitorInfoChangedAsync$_ResumeCoro$1
 *     CControlCenterExperienceManager::PrelaunchExperienceAsync$_ResumeCoro$1
 *     CControlCenterExperienceManager::ShowRequested$_ResumeCoro$1
 *     CJumpViewExperienceManager::DismissRequested$_ResumeCoro$1
 *     CLauncherTipContextMenu::GetMenuItemsAsyncHelper$_ResumeCoro$1
 *     CMultitaskingViewManager::DismissRequested$_ResumeCoro$1
 *     CMultitaskingViewManager::DismissRequestedVirtualDesktopSwitcher$_ResumeCoro$1
 *     CMultitaskingViewManager::ShowRequested$_ResumeCoro$1
 *     CMultitaskingViewManager::ShowRequestedVirtualDesktopSwitcher$_ResumeCoro$1
 *     CStartExperienceManager::OnDisplayMonitorInfoChangedAsync$_ResumeCoro$1
 *     CVirtualDesktopManager::SwitchContextForVDAnimation$_ResumeCoro$1
 *     CVirtualTouchpadExperienceManager::DismissRequested$_ResumeCoro$1
 *     CVirtualTouchpadExperienceManager::ShowRequested$_ResumeCoro$1
 *     TouchEdgeGripperHost::NotifyGripperDismissedIfNecessaryAsync$_ResumeCoro$1
 *     TouchEdgeGripperHost::NotifyGripperPressedAsync$_ResumeCoro$1
 *     VirtualDesktopSwitcherHost::DismissAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance::ShowFlyoutAsync$_ResumeCoro$1
 *     XamlLauncher::LauncherDismissRequested$_ResumeCoro$1
 *     XamlLauncher::LauncherShowRequested$_ResumeCoro$1
 *     XamlLauncher::SearchDismissRequested$_ResumeCoro$1
 *     XamlLauncher::SearchShowRequested$_ResumeCoro$1
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 (*__fastcall winrt::impl::notify_awaiter<winrt::apartment_context &>::await_resume(__int64 a1))(void)
{
  __int64 (*result)(void); // rax
  signed int v3; // ecx

  result = winrt_resume_handler;
  if ( winrt_resume_handler )
  {
    result = (__int64 (*)(void))winrt_resume_handler();
  }
  v3 = *(_DWORD *)(a1 + 16);
  if ( v3 < 0 )
  {
    winrt::throw_hresult(v3);
  }
  return result;
}
