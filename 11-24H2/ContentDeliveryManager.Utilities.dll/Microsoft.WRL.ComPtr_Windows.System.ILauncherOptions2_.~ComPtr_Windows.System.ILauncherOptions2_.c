/*
 * XREFs of ??1?$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     __lambda_0f325790d88d3e0e1d8faff7704602cc_::operator()_::_1_::dtor$6
 *     _ContentManagement::ContentDeliveryManagerConfigurationStatics::GetCDMToastNotificationsAllowed_::_1_::dtor$0
 *     _ContentManagement::ContentManagementService::ProcessCreativeEventAsync_::_1_::dtor$4
 *     _CreativeFramework::Actions::LaunchCortanaService::LaunchCortana_::_1_::dtor$4
 *     _CreativeFramework::Actions::LaunchCortanaService::LaunchCortana_::_1_::dtor$5
 *     _CreativeFramework::NotificationManager::ToastHelpers::ToastHelpers_::_1_::dtor$2
 *     _CreativeFramework::NotificationManager::ToastHelpers::ToastHelpers_::_1_::dtor$3
 *     _CreativeFramework::Triggers::PropertySetHelperBase_&RuntimeClass_Windows_Foundation_Collections_PropertySet_::SetCompositeValue_::_1_::dtor$3
 *     _GetLockAppHost_::_1_::dtor$0
 *     _GetLockAppHost_::_1_::dtor$2
 *     _MobilityExperienceManager::GetHasMobilityAccount_::_1_::dtor$14
 *     _PropertySetHelper::LookupHString_Windows::Foundation::Collections::IMapView_HSTRING_____IInspectable____unsigned_short_const____::_1_::dtor$0
 *     _wil::call_and_wait_for_completion_Windows::Services::TargetedContent::ITargetedContentSubscriptionStatics_HSTRING_____Windows::Foundation::IAsyncOperation_Windows::Services::TargetedContent::TargetedContentSubscription________HSTRING______::_1_::dtor$0
 *     _wil::call_and_wait_for_completion_Windows::Storage::IStorageFile_Windows::Storage::IStorageFolder___HSTRING_____enum_Windows::Storage::NameCollisionOption_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile________Windows::Storage::IStorageFolder___HSTRING_____enum_Windows::Storage::NameCollisionOption__::_1_::dtor$0
 *     _wil::iterable_range_Windows::Foundation::Collections::IKeyValuePair_HSTRING_____Windows::Services::TargetedContent::Internal::TargetedContentIdAliasValue______wil::err_exception_policy_::iterable_iterator::iterable_iterator_::_1_::dtor$0
 *     _wil::iterable_range_Windows::Foundation::Collections::IKeyValuePair_HSTRING_____Windows::Services::TargetedContent::Internal::TargetedContentIdAliasValue______wil::err_exception_policy_::iterable_iterator::iterable_iterator_::_1_::dtor$1
 *     _wil::wait_for_completion_Windows::Storage::StorageFile___Microsoft::WRL::ComPtr_Windows::Storage::IStorageFile____::_1_::dtor$0
 *     _Windows::Internal::AsyncBaseFTM_Windows::Foundation::IAsyncOperationCompletedHandler_bool__1_Microsoft::WRL::AsyncOptions__1_0_&GUID_CAUSALITY_WINDOWS_PLATFORM_ID_2___::FireCompletion_::_1_::dtor$0
 *     _Windows::Internal::AsyncBaseFTM_Windows::Foundation::IAsyncOperationCompletedHandler_bool__1_Microsoft::WRL::AsyncOptions__1_0_&GUID_CAUSALITY_WINDOWS_PLATFORM_ID_2___::FireCompletion_::_1_::dtor$1
 *     _Windows::Internal::AsyncBaseFTM_Windows::Foundation::IAsyncOperationCompletedHandler_bool__1_Microsoft::WRL::AsyncOptions__1_0_&GUID_CAUSALITY_WINDOWS_PLATFORM_ID_2___::FireCompletion_::_1_::dtor$2
 *     _Windows::Internal::AsyncBaseWithProgressFTM_Windows::Foundation::IAsyncOperationCompletedHandler_bool__Windows::Internal::INilDelegate_1_Microsoft::WRL::AsyncOptions__1_0_&GUID_CAUSALITY_WINDOWS_PLATFORM_ID_2___::FireProgress_::_1_::dtor$0
 *     _Windows::Internal::AsyncBaseWithProgressFTM_Windows::Foundation::IAsyncOperationCompletedHandler_bool__Windows::Internal::INilDelegate_1_Microsoft::WRL::AsyncOptions__1_0_&GUID_CAUSALITY_WINDOWS_PLATFORM_ID_2___::FireProgress_::_1_::dtor$1
 *     _Windows::Internal::AsyncBaseWithProgressFTM_Windows::Foundation::IAsyncOperationCompletedHandler_bool__Windows::Internal::INilDelegate_1_Microsoft::WRL::AsyncOptions__1_0_&GUID_CAUSALITY_WINDOWS_PLATFORM_ID_2___::FireProgress_::_1_::dtor$2
 *     _Windows::Internal::AsyncBaseWithProgressFTM_Windows::Foundation::IAsyncOperationCompletedHandler_bool__Windows::Internal::INilDelegate_1_Microsoft::WRL::AsyncOptions__1_0_&GUID_CAUSALITY_WINDOWS_PLATFORM_ID_2___::FireProgress_::_1_::dtor$3
 *     _Windows::Services::TargetedContent::Internal::EnumerateAllTriggersInContainer_::_1_::dtor$3
 *     _Windows::Services::TargetedContent::Internal::GetTriggeredRegistration_::_1_::dtor$2
 *     _Windows::Services::TargetedContent::Internal::GetTriggerStateTransitionsFromSetting_::_1_::dtor$1
 *     _Windows::Services::TargetedContent::Internal::GetTriggerStateTransitionsFromSetting_::_1_::dtor$2
 *     _Windows::Services::TargetedContent::Internal::SetTriggerRegistration_::_1_::dtor$2
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>(
        __int64 *a1)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((HSTRING_HEADER *)a1);
}
