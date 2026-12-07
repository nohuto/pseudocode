/*
 * XREFs of ??1RemoteSystem@RemoteSystemData@@QEAA@XZ
 * Callers:
 *     ?ShowErrorTransitionScreen@ConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@@Z
 *     __lambda_dd20a21c1036dd3f8b0b2bbf83f8cf17_::operator()_::_1_::dtor$1
 *     _RemoteSystemData::RemoteSystem::CreateFromBytes_::_1_::dtor$1
 *     _winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::GetDataFromFileMappings_::_1_::dtor$1
 *     _winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::RestoreRemoteSystemsDataAndNotifyOnLocal_::_1_::dtor$11
 *     _winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::RestoreRemoteSystemsDataAndNotifyOnLocal_::_1_::dtor$9
 *     _winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::UpdateDataForWindow_::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::implementation::AppBackupListener::HandlePackageUninstallEvent_::_1_::dtor$8
 *     _winrt::Windows::Internal::Shell::implementation::BootPhysicalDeviceAccessState::ShowPhysicalDeviceAccessTransitionScreen_::_1_::dtor$8
 *     _winrt::Windows::Internal::Shell::implementation::BootProviderActivator::ActivateProvider_::_1_::dtor$12
 *     _winrt::Windows::Internal::Shell::implementation::BootProviderActivator::ActivateProvider_::_1_::dtor$14
 *     _winrt::Windows::Internal::Shell::implementation::BootProviderActivator::ActivateProvider_::_1_::dtor$29
 *     _winrt::Windows::Internal::Shell::implementation::BootProviderActivator::ActivateProvider_::_1_::dtor$31
 *     _winrt::Windows::Internal::Shell::implementation::BootProviderActivator::ActivateProvider_::_1_::dtor$34
 *     _winrt::Windows::Internal::Shell::implementation::BootProviderActivator::ActivateProvider_::_1_::dtor$36
 *     _winrt::Windows::Internal::Shell::implementation::BootProviderActivator::ActivateProvider_::_1_::dtor$38
 *     _winrt::Windows::Internal::Shell::implementation::BootProviderActivator::ActivateProvider_::_1_::dtor$40
 *     _winrt::Windows::Internal::Shell::implementation::ConnectionHandler::ShowErrorTransitionScreen_::_1_::dtor$10
 *     _winrt::Windows::Internal::Shell::implementation::ConnectionHandler::ShowErrorTransitionScreen_::_1_::dtor$15
 *     _winrt::Windows::Internal::Shell::implementation::ConnectionHandler::ShowErrorTransitionScreen_::_1_::dtor$20
 *     _winrt::Windows::Internal::Shell::implementation::ConnectionHandler::ShowErrorTransitionScreen_::_1_::dtor$5
 *     _winrt::Windows::Internal::Shell::implementation::ConnectionStateBase::ShowTransitionScreen_::_1_::dtor$10
 *     _winrt::Windows::Internal::Shell::implementation::ConnectionStateBase::ShowTransitionScreen_::_1_::dtor$6
 *     _winrt::Windows::Internal::Shell::implementation::SwitchConnectingState::ShowTransitionScreen_::_1_::dtor$5
 *     _winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::ShowErrorTransitionScreen_::_1_::dtor$5
 *     _winrt::Windows::Internal::Shell::implementation::SwitchDisconnectedState::ShowDisconnectingScreen_::_1_::dtor$3
 *     _winrt::Windows::Internal::Shell::implementation::SwitchProviderActivator::ActivateProvider_::_1_::dtor$15
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

// attributes: thunk
void __fastcall RemoteSystemData::RemoteSystem::~RemoteSystem(volatile signed __int32 **this)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close(this);
}
