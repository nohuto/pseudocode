/*
 * XREFs of ??1_lambda_fc0143a4fb0c4cebe9d0a78f532496be_@@QEAA@XZ
 * Callers:
 *     _ApplicationViewFilteredCollection::RuntimeClassInitialize_::_1_::dtor$1
 *     _ApplicationViewFilteredCollection::RuntimeClassInitialize_::_1_::dtor$2
 *     _AppViewDataSourceAdapter::InitializeAppViewItems_::_1_::dtor$2
 *     _AppViewDataSourceAdapter::InitializeAppViewItems_::_1_::dtor$3
 *     _CSnapAssistControllerBase::_CollectItemsForSnapAssist_::_1_::dtor$3
 *     _CSnapAssistControllerBase::_CollectItemsForSnapAssist_::_1_::dtor$4
 *     _CSnapAssistControllerBase::HasValidSnapAssistItems_::_1_::dtor$1
 *     _CSnapAssistControllerBase::HasValidSnapAssistItems_::_1_::dtor$2
 *     _CSnappedWindowModel::_EnumSnappedWindows_::_1_::dtor$4
 *     _CSnappedWindowModel::_EnumSnappedWindows_::_1_::dtor$5
 *     _CVirtualDesktopManager::GetDesktopSwitchIncludeExcludeViews_::_1_::dtor$7
 *     _CVirtualDesktopManager::PlaceOrphanedViewsInternal_::_1_::dtor$2
 *     _CVirtualDesktopManager::PlaceOrphanedViewsInternal_::_1_::dtor$3
 *     _HolographicPositioner::ControlGained_::_1_::dtor$1
 *     _HolographicPositioner::ControlGained_::_1_::dtor$2
 *     _HolographicPositioner::ControlLost_::_1_::dtor$1
 *     _HolographicPositioner::ControlLost_::_1_::dtor$2
 *     _JointResize::CalculateSecondaryViews_::_1_::dtor$11
 *     _JointResize::CalculateSecondaryViews_::_1_::dtor$12
 *     _JointResize::CalculateSecondaryViews_::_1_::dtor$4
 *     _JointResize::CalculateSecondaryViews_::_1_::dtor$5
 *     _SizeConversionViewInfo::GetPositionerDataForView_::_1_::dtor$1
 *     _TabletModePositioner::CleanupBackgroundViews_::_1_::dtor$3
 *     _TabletModePositioner::CleanupBackgroundViews_::_1_::dtor$4
 *     _TabletModePositioner::GetOperableViews_::_1_::dtor$3
 *     _TabletModePositioner::GetOperableViews_::_1_::dtor$4
 *     _TabletModePositioner::GetTopOperableView_::_1_::dtor$2
 *     _TabletModePositioner::GetTopOperableView_::_1_::dtor$3
 *     _TabletModePositionerOperation::IsViewInArray_::_1_::dtor$1
 *     _TabletModePositionerOperation::IsViewInArray_::_1_::dtor$2
 *     _VirtualDesktopHelpers::ConvertDesktopFilter_::_1_::dtor$1
 *     _VirtualDesktopHelpers::ConvertDesktopFilter_::_1_::dtor$2
 *     _VirtualPinnedAppsHandler::PinAppID_::_1_::dtor$5
 *     _VirtualPinnedAppsHandler::PinAppID_::_1_::dtor$6
 *     _VirtualPinnedAppsHandler::UnpinAppID_::_1_::dtor$4
 *     _VirtualPinnedAppsHandler::UnpinAppID_::_1_::dtor$5
 *     _WindowRelativePositioning::GetAdjacentPosition_::_1_::dtor$4
 *     _WindowRelativePositioning::GetAdjacentPosition_::_1_::dtor$5
 *     _winrt::Windows::Internal::Shell::implementation::WindowTabHost::FindExistingWindows_::_1_::dtor$2
 *     _winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::GetSnappableWindowList_::_1_::dtor$6
 *     _winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::GetSnappableWindowList_::_1_::dtor$7
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall _lambda_fc0143a4fb0c4cebe9d0a78f532496be_::~_lambda_fc0143a4fb0c4cebe9d0a78f532496be_(
        _lambda_fc0143a4fb0c4cebe9d0a78f532496be_ *this)
{
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)this + 1);
}
