/*
 * XREFs of ??1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ?GetLastActiveDesktop@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z
 *     ?IsRemoteDesktopConnected@VirtualDesktopController@@UEAAJPEAUIVirtualDesktop@Multitasking@ComposableShell@Internal@Windows@@PEAE@Z
 *     ?RemoveDesktop@VirtualDesktopController@@UEAAJPEAUIVirtualDesktop@Multitasking@ComposableShell@Internal@Windows@@0@Z
 *     ?SwitchToDesktop@VirtualDesktopController@@UEAAJPEAUIVirtualDesktop@Multitasking@ComposableShell@Internal@Windows@@@Z
 *     _CApplicationViewBase::GetEnterpriseId_::_1_::dtor$0
 *     _CVirtualDesktop::IsViewVisible_::_1_::dtor$0
 *     _CVirtualDesktopManager::CanViewMoveDesktops_::_1_::dtor$0
 *     _CVirtualDesktopManager::FindDesktop_::_1_::dtor$0
 *     _CVirtualDesktopManager::GetAdjacentDesktop_::_1_::dtor$0
 *     _CVirtualDesktopManager::GetCount_::_1_::dtor$0
 *     _CVirtualDesktopManager::GetDesktopSwitchIncludeExcludeViews_::_1_::dtor$0
 *     _CVirtualDesktopManager::GetLastActiveDesktop_::_1_::dtor$0
 *     _PenWorkspace::Discover::RecentAppsCache::GetSortedAppList_::_1_::dtor$0
 *     _TouchKeyboardExperienceManager::FindFrameWrapper_::_1_::dtor$0
 *     _TouchKeyboardExperienceManager::FindViewInfo_::_1_::dtor$0
 *     _TouchKeyboardExperienceManager::HideAllInputViews_::_1_::dtor$1
 *     _TouchKeyboardExperienceManager::UpdateVisibileViewsBorder_::_1_::dtor$0
 *     _TouchKeyboardExperienceManager::WorkAreaChanged_::_1_::dtor$1
 *     _VirtualDesktopController::CanSwitchItemMoveDesktops_::_1_::dtor$0
 *     _VirtualDesktopController::CreateDesktopW_::_1_::dtor$0
 *     _VirtualDesktopController::CreateRemoteDesktop_::_1_::dtor$0
 *     _VirtualDesktopController::GetAdjacentDesktop_::_1_::dtor$0
 *     _VirtualDesktopController::IsRemoteDesktopConnected_::_1_::dtor$0
 *     _VirtualDesktopController::IsRemoteDesktopDisconnecting_::_1_::dtor$0
 *     _VirtualDesktopController::LaunchRemoteSystemSettings_::_1_::dtor$0
 *     _VirtualDesktopController::MoveSwitchItemToDesktop_::_1_::dtor$0
 *     _VirtualDesktopController::RemoveDesktop_::_1_::dtor$0
 *     _VirtualDesktopController::SwitchToDesktop_::_1_::dtor$0
 *     _VirtualDesktopDataSource::GetCurrentVirtualDesktop_::_1_::dtor$0
 *     _VirtualDesktopDataSource::GetVirtualDesktops_::_1_::dtor$0
 *     _VirtualDesktopsApi::GetWindowDesktopId_::_1_::dtor$0
 *     _VirtualDesktopsApi::IsWindowOnCurrentVirtualDesktop_::_1_::dtor$0
 *     _VirtualPinnedAppsHandler::IsViewPinned_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared(RTL_SRWLOCK **this)
{
  RTL_SRWLOCK *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    ReleaseSRWLockShared(v2);
    *this = 0LL;
  }
}
