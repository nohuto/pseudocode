/*
 * XREFs of ??1factory_count_guard@impl@winrt@@QEAA@XZ @ 0x18016155C
 * Callers:
 *     _Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersMap_::_1_::dtor$4 @ 0x18030BA37 (_Microsoft--Diagnostics--SettingsDownloader--GetQueryParametersMap_--_1_--dtor$4.c)
 *     __lambda_d524a65ce6c4640e4816e7d05625497a_::operator()_::_1_::dtor$2 @ 0x180314ED4 (__lambda_d524a65ce6c4640e4816e7d05625497a_--operator()_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::MsaUserTicketUserIdentity::GetIdentifierForAccount_::_1_::dtor$17 @ 0x18031513C (_Microsoft--Diagnostics--MsaUserTicketUserIdentity--GetIdentifierForAccount_--_1_--dtor$17.c)
 *     _winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager::FindAccountAsync_::_1_::dtor$1 @ 0x180315172 (_winrt--Windows--Security--Authentication--Web--Core--WebAuthenticationCoreManager--FindAccountA.c)
 *     _winrt::impl::call_factory_cast_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult__(__cdecl_)(winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics_const_&)_winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal_winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics__lambda_4ff9baaa9a1730d87fc96040959a3837____::_1_::dtor$0 @ 0x180315196 (_winrt--impl--call_factory_cast_winrt--Windows--Foundation--IAsyncOperation_winrt--Windows--Inte.c)
 *     __lambda_96211a623d9e89c4b5a1202427949606_::operator()_::_1_::dtor$3 @ 0x18031522F (__lambda_96211a623d9e89c4b5a1202427949606_--operator()_--_1_--dtor$3.c)
 *     _winrt::Windows::Internal::Feedback::CourtesyEngine::CourtesyEngine_::_1_::dtor$1 @ 0x18031AD92 (_winrt--Windows--Internal--Feedback--CourtesyEngine--CourtesyEngine_--_1_--dtor$1.c)
 *     _winrt::impl::factory_cache_entry_winrt::Windows::System::Internal::UserManager_winrt::Windows::System::Internal::ISignInStateManager_::call__lambda_124488e13a3b2322a62aea901d785627__&__::_1_::dtor$2 @ 0x18031C9B2 (_winrt--impl--factory_cache_entry_winrt--Windows--System--Internal--UserManager_winrt--Windows--.c)
 *     _winrt::impl::factory_cache_entry_winrt::Windows::Management::Deployment::PackageManager_winrt::Windows::Foundation::IActivationFactory_::call_winrt::Windows::Management::Deployment::PackageManager_(__cdecl_)(winrt::Windows::Foundation::IActivationFactory_const_&)__::_1_::dtor$3 @ 0x18031C9C4 (_winrt--impl--factory_cache_entry_winrt--Windows--Management--Deployment--PackageMa_ea_18031C9C4.c)
 *     _Microsoft::Diagnostics::FilterFunction::CallCtacFunction_::_1_::dtor$12 @ 0x18032527D (_Microsoft--Diagnostics--FilterFunction--CallCtacFunction_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_1_::dtor$40 @ 0x18032EE7E (_Microsoft--Diagnostics--GetAppxPackageActionDef--Execute_--_1_--dtor$40.c)
 * Callees:
 *     <none>
 */

void __fastcall winrt::impl::factory_count_guard::~factory_count_guard(volatile signed __int64 **this)
{
  _InterlockedDecrement64(*this);
}
