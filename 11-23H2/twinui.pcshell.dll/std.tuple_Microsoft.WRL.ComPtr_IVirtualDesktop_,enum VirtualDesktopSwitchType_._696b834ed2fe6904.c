/*
 * XREFs of ??1?$tuple@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@W4VirtualDesktopSwitchType@@@std@@QEAA@XZ
 * Callers:
 *     ?CalculateDesktopIndex@VirtualDesktop@@AEAAJXZ
 *     ?Execute@LaunchRemoteDesktopUriHandler@implementation@Shell@Internal@Windows@winrt@@UEAAJXZ
 *     ?FixDialogOwnershipForWindow@CApplicationManager@@UEAAXPEAUHWND__@@@Z
 *     ?VirtualDesktopCollectionChanged@VirtualDesktopPersistence@@UEAAJPEAUIVirtualDesktopCollection@@@Z
 *     __lambda_f3af541e54fed362ec31214e5f0f3de2_::operator()_::_1_::dtor$1
 *     __lambda_f3af541e54fed362ec31214e5f0f3de2_::operator()_::_1_::dtor$2
 *     _ApplicationViewManagerVisibilityDebouncer::ProcessPendingNotifications_::_1_::dtor$5
 *     _ApplicationViewManagerVisibilityDebouncer::ProcessPendingNotifications_::_1_::dtor$6
 *     _CApplicationManager::_CreatePresentationRequestedArgs_::_1_::dtor$6
 *     _CApplicationManager::_CreatePresentationRequestedArgs_::_1_::dtor$7
 *     _CApplicationManager::_GetLastActiveModernApp_::_1_::dtor$1
 *     _CApplicationManager::_HandleTaskWindowDestruction_::_1_::dtor$3
 *     _CApplicationManager::_HandleViewPropertyChanged_::_1_::dtor$10
 *     _CApplicationManager::_HandleViewPropertyChanged_::_1_::dtor$9
 *     _CApplicationManager::CreateNewGlom_::_1_::dtor$5
 *     _CApplicationManager::RefreshMonitorMappings_::_1_::dtor$3
 *     _CApplicationManager::TerminateApplication_::_1_::dtor$4
 *     _CApplicationManager::TransferAllWindowsBetweenGloms_::_1_::dtor$1
 *     _CApplicationManager::TransferWindowBetweenGloms_::_1_::dtor$0
 *     _CAppViewManager::_GetMostRecentlyUsedViewForApp_::_1_::dtor$8
 *     _CAppViewManager::_GetMostRecentlyUsedViewForApp_::_1_::dtor$9
 *     _CAppViewManager::_GetMostRecentlyUsedViewForAppInstance_::_1_::dtor$8
 *     _CAppViewManager::_GetMostRecentlyUsedViewForAppInstance_::_1_::dtor$9
 *     _CImmersiveApp::CImmersiveWindowCollection::_FindWindow_::_1_::dtor$0
 *     _CVirtualDesktopNotifications::_ForwardVirtualDesktopNotification2_IVirtualDesktopNotification_IVirtualDesktop___unsigned_int_unsigned_int__::_1_::dtor$0
 *     _CVirtualDesktopNotifications::_QueueNotification2_IVirtualDesktopNotification_IVirtualDesktop___enum_VirtualDesktopSwitchType_Microsoft::WRL::ComPtr_IVirtualDesktop__enum_VirtualDesktopSwitchType__::_1_::dtor$0
 *     _CVirtualDesktopNotifications::_QueueNotification2_IVirtualDesktopNotification_IVirtualDesktop___unsigned_int_unsigned_int_Microsoft::WRL::ComPtr_IVirtualDesktop__unsigned_int_unsigned_int__::_1_::dtor$0
 *     _VirtualDesktop::CalculateDesktopIndex_::_1_::dtor$3
 *     _VirtualDesktop::CalculateDesktopIndex_::_1_::dtor$4
 *     _VirtualDesktopCollection::GetVirtualDesktops_::_1_::dtor$5
 *     _VirtualDesktopCollection::GetVirtualDesktops_::_1_::dtor$6
 *     _VirtualDesktopCollection::Initialize_::_1_::dtor$5
 *     _VirtualDesktopDataSource::GetVirtualDesktops_::_1_::dtor$4
 *     _VirtualDesktopDataSource::GetVirtualDesktops_::_1_::dtor$5
 *     _VirtualDesktopNotificationForwarderHelper_CVirtualDesktopNotifications_::VirtualDesktopSwitched_::_1_::dtor$0
 *     _VirtualDesktopPersistence::VirtualDesktopCollectionChanged_::_1_::dtor$3
 *     _VirtualDesktopPersistence::VirtualDesktopCollectionChanged_::_1_::dtor$4
 *     _winrt::Windows::Internal::Shell::implementation::LaunchRemoteDesktopUriHandler::Execute_::_1_::dtor$6
 *     _winrt::Windows::Internal::Shell::implementation::LaunchRemoteDesktopUriHandler::Execute_::_1_::dtor$7
 *     _winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent::IsWindowValidForGroupInclusion_::_1_::dtor$5
 *     _winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent::IsWindowValidForGroupInclusion_::_1_::dtor$6
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall std::tuple<Microsoft::WRL::ComPtr<IVirtualDesktop>,enum VirtualDesktopSwitchType>::~tuple<Microsoft::WRL::ComPtr<IVirtualDesktop>,enum VirtualDesktopSwitchType>(
        __int64 *a1)
{
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(a1 + 1);
}
