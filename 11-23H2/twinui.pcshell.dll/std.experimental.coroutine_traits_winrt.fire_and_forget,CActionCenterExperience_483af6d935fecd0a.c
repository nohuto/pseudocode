/*
 * XREFs of ??$await_transform@AEAUapartment_context@winrt@@@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVCActionCenterExperienceManager@@UShowShellViewRequestedEventArgs@Shell@UI@WindowsUdk@2@@experimental@std@@QEAA?A_PAEAUapartment_context@winrt@@@Z
 * Callers:
 *     CActionCenterExperienceManager::DismissRequested$_ResumeCoro$1
 *     CActionCenterExperienceManager::ShowRequested$_ResumeCoro$1
 *     CControlCenterExperienceManager::DismissRequested$_ResumeCoro$1
 *     CControlCenterExperienceManager::OnDisplayMonitorInfoChangedAsync$_ResumeCoro$1
 *     CControlCenterExperienceManager::PrelaunchExperienceAsync$_ResumeCoro$1
 *     CControlCenterExperienceManager::ShowRequested$_ResumeCoro$1
 *     CJumpViewExperienceManager::DismissRequested$_ResumeCoro$1
 *     CMultitaskingViewManager::DismissRequested$_ResumeCoro$1
 *     CMultitaskingViewManager::DismissRequestedVirtualDesktopSwitcher$_ResumeCoro$1
 *     CMultitaskingViewManager::ShowRequested$_ResumeCoro$1
 *     CMultitaskingViewManager::ShowRequestedVirtualDesktopSwitcher$_ResumeCoro$1
 *     CStartExperienceManager::OnDisplayMonitorInfoChangedAsync$_ResumeCoro$1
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
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall std::experimental::coroutine_traits<winrt::fire_and_forget,CActionCenterExperienceManager *,winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs>::promise_type::await_transform<winrt::apartment_context &>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v3; // rcx
  __int64 result; // rax

  v3 = *a3;
  *(_QWORD *)a2 = *a3;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  }
  *(_DWORD *)(a2 + 8) = *((_DWORD *)a3 + 2);
  result = a2;
  *(_DWORD *)(a2 + 16) = 0;
  return result;
}
