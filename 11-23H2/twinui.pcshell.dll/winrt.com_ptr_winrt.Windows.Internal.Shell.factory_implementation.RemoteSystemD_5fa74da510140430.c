/*
 * XREFs of ??1?$com_ptr@URemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@@winrt@@QEAA@XZ
 * Callers:
 *     _winrt::impl::produce_winrt::Windows::Internal::Shell::implementation::CloudPCComponent_winrt::Windows::Internal::Shell::RemoteSystems::IRemoteSystemProviderExtension_::RegisterRemoteDesktopProcess_::_1_::dtor$1
 *     _winrt::impl::produce_winrt::Windows::Internal::Shell::implementation::CloudPCComponent_winrt::Windows::Internal::Shell::RemoteSystems::IRemoteSystemProviderExtension_::UnregisterRemoteDesktopProcess_::_1_::dtor$1
 *     _winrt::impl::produce_winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager_winrt::Windows::Internal::Shell::IRemoteSessionWindowManager_::PerformLocalAction_::_1_::dtor$1
 *     _winrt::Windows::Internal::Shell::implementation::BootProviderActivator::LaunchAsync_::_1_::dtor$1
 *     _winrt::Windows::Internal::Shell::implementation::CloudPCComponent::UpdateCloudPCInfo_::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager::RecoverRemoteSessions_::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::CleanUpRemoteSystem_::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetRemoteSystem_::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetSystemId_::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::LaunchRemoteSystemSettingsAsync_::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::RemoveWindow_::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::SetPhysicalDeviceAccessState_::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::SwitchToRemoteDesktop_::_1_::dtor$20
 *     _winrt::Windows::Internal::Shell::implementation::SwitchProviderActivator::LaunchAsync_::_1_::dtor$2
 *     _winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs::GetDeferral_::_1_::dtor$0
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@USearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::com_ptr<winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel>::~com_ptr<winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel>(
        volatile __int64 **a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return winrt::com_ptr<winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs>::unconditional_release_ref(a1);
  }
  return result;
}
