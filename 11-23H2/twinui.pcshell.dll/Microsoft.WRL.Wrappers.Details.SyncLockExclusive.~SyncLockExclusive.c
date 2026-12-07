/*
 * XREFs of ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ?_AddDesktop@CVirtualDesktopHotkeyHandler@@AEAAJXZ
 *     ?_CycleInDirection@CVirtualDesktopHotkeyHandler@@AEAAJW4VirtualDesktopSwitchDirection@@@Z
 *     ?_RemoveDesktop@CVirtualDesktopHotkeyHandler@@AEAAJXZ
 *     ?CalculateDesktopIndex@VirtualDesktop@@AEAAJXZ
 *     ?CreateRemoteDesktop@CVirtualDesktopManager@@UEAAJPEAUHSTRING__@@PEAPEAUIVirtualDesktop@@@Z
 *     ?RecalculateDesktopName@VirtualDesktopAcessibility@@AEAAJ_N@Z
 *     ?SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z
 *     ?SwitchDesktop2@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchType@@@Z
 *     ?SwitchRemoteDesktop@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchType@@@Z
 *     __lambda_0cfa17de80a192d7104afc8a843b7ae2_::operator()_::_1_::dtor$4
 *     __lambda_5a9ec3bdba9975d084688ff203e80696_::operator()_::_1_::dtor$4
 *     __lambda_5a9ec3bdba9975d084688ff203e80696_::operator()_::_1_::dtor$5
 *     _CApplicationViewBase::ResetEnterpriseIdOnProcessIdMatch_::_1_::dtor$0
 *     _CApplicationViewBase::SetCloak_::_1_::dtor$0
 *     _CApplicationViewBase::SetVirtualDesktopId_::_1_::dtor$0
 *     _CPerMonitorDesktopVisibilityService::FullScreenVisibilityChanged_::_1_::dtor$0
 *     _CVirtualDesktopApplicationViewEventListener::OnApplicationViewChanged_::_1_::dtor$4
 *     _CVirtualDesktopComponent::SubscribeToServices_::_1_::dtor$9
 *     _CVirtualDesktopComponent::UnsubscribeFromServices_::_1_::dtor$0
 *     _CVirtualDesktopHolographicViewTransitionNotification::ViewTransitionedFromHolographic_::_1_::dtor$0
 *     _CVirtualDesktopHolographicViewTransitionNotification::ViewTransitionedToHolographic_::_1_::dtor$0
 *     _CVirtualDesktopHotkeyHandler::_AddDesktop_::_1_::dtor$3
 *     _CVirtualDesktopHotkeyHandler::_CycleInDirection_::_1_::dtor$0
 *     _CVirtualDesktopHotkeyHandler::_RemoveDesktop_::_1_::dtor$0
 *     _CVirtualDesktopManager::CopyDesktopState_::_1_::dtor$0
 *     _CVirtualDesktopManager::CreateDesktopW_::_1_::dtor$0
 *     _CVirtualDesktopManager::CreateRemoteDesktop_::_1_::dtor$0
 *     _CVirtualDesktopManager::RemoveDesktop_::_1_::dtor$0
 *     _CVirtualDesktopManager::SetDesktopName_::_1_::dtor$0
 *     _CVirtualDesktopManager::SwitchDesktop2_::_1_::dtor$0
 *     _CVirtualDesktopManager::SwitchDesktop_::_1_::dtor$0
 *     _CVirtualDesktopManager::SwitchRemoteDesktop_::_1_::dtor$8
 *     _CVisibilityOverride::s_HoloShellWNFCallback_::_1_::dtor$0
 *     _CWin32ApplicationView::GetCloakableWindows_::_1_::dtor$0
 *     _CWin32ApplicationView::SetSizeConstraintsForDpi_::_1_::dtor$0
 *     _CWin32ApplicationView::UpdateEngagementFlags_::_1_::dtor$0
 *     _CWinRTApplicationView::SetShowInSwitchers_::_1_::dtor$2
 *     _MultitaskingViewVisibilityService::UpdateVisibility_::_1_::dtor$0
 *     _PenWorkspace::Discover::RecentAppsCache::PrependDefaultApp_::_1_::dtor$1
 *     _TabletModeCoverWindow::AppLayoutChanged_::_1_::dtor$0
 *     _TabletModeCoverWindow::DisplaySettingsChanged_::_1_::dtor$0
 *     _TabletModeCoverWindow::InitializeInstance_::_1_::dtor$1
 *     _TabletModeCoverWindow::ShellTargetChanged_::_1_::dtor$0
 *     _TabletModeCoverWindow::SystemColorsChanged_::_1_::dtor$0
 *     _TouchKeyboardExperienceManager::InitializeViewInfosIfNeeded_::_1_::dtor$0
 *     _TouchKeyboardExperienceManager::OnViewCreated_::_1_::dtor$1
 *     _TouchKeyboardExperienceManager::OnViewEvent_::_1_::dtor$1
 *     _VirtualDesktop::CalculateDesktopIndex_::_1_::dtor$0
 *     _VirtualDesktopAcessibility::RecalculateDesktopName_::_1_::dtor$0
 *     _VirtualDesktopCollection::Initialize_::_1_::dtor$0
 *     _VirtualDesktopDataSource::GetWinRTDesktopForInternalDesktop_::_1_::dtor$0
 *     _VirtualDesktopDataSource::Uninitialize_::_1_::dtor$0
 *     _VirtualDesktopsApi::MoveWindowToDesktop_::_1_::dtor$0
 *     _VirtualDesktopTabletModePolicy::TabletModeChanged_::_1_::dtor$0
 *     _VirtualDesktopTabletModePolicy::TabletModePositionerControlLost_::_1_::dtor$0
 *     _VirtualPinnedAppsHandler::PinAppID_::_1_::dtor$0
 *     _VirtualPinnedAppsHandler::PinView_::_1_::dtor$0
 *     _VirtualPinnedAppsHandler::UnpinAppID_::_1_::dtor$0
 *     _VirtualPinnedAppsHandler::UnpinView_::_1_::dtor$0
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

// attributes: thunk
void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(RTL_SRWLOCK **this)
{
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(this);
}
