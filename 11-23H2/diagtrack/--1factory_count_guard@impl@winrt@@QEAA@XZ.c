/*
 * XREFs of ??1factory_count_guard@impl@winrt@@QEAA@XZ @ 0x180115854
 * Callers:
 *     _winrt::impl::factory_cache_entry_winrt::Windows::Management::Deployment::PackageManager_winrt::Windows::Foundation::IActivationFactory_::call_winrt::Windows::Management::Deployment::PackageManager_(__cdecl_)(winrt::Windows::Foundation::IActivationFactory_const_&)__::_1_::dtor$3 @ 0x180348741 (_winrt--impl--factory_cache_entry_winrt--Windows--Management--Deployment--PackageManager_winrt--.c)
 *     __lambda_d524a65ce6c4640e4816e7d05625497a_::operator()_::_1_::dtor$2 @ 0x180351A64 (__lambda_d524a65ce6c4640e4816e7d05625497a_--operator()_--_1_--dtor$2.c)
 *     __lambda_e46df9d99bb5b355c74a5a8db2309748_::operator()_::_1_::dtor$2 @ 0x180351A88 (__lambda_e46df9d99bb5b355c74a5a8db2309748_--operator()_--_1_--dtor$2.c)
 *     _winrt::Windows::Internal::StateRepository::Package::GetByUserAndPackageFullName_::_1_::dtor$1 @ 0x180351A9A (_winrt--Windows--Internal--StateRepository--Package--GetByUserAndPackageFullName_--_1_--dtor$1.c)
 *     _winrt::Windows::Internal::StateRepository::User::GetByUserSid_::_1_::dtor$1 @ 0x180351F47 (_winrt--Windows--Internal--StateRepository--User--GetByUserSid_--_1_--dtor$1.c)
 *     _winrt::impl::factory_cache_entry_winrt::Windows::System::Profile::EducationSettings_winrt::Windows::System::Profile::IEducationSettingsStatics_::call_bool_(__cdecl_)(winrt::Windows::System::Profile::IEducationSettingsStatics_const_&)__::_1_::dtor$2 @ 0x180354AE7 (_winrt--impl--factory_cache_entry_winrt--Windows--System--Profile--EducationSettings_winrt--Wind.c)
 *     _winrt::impl::factory_cache_entry_winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator_winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics_::call__lambda_e2c2817e144d514ec6be4410d5bbf5ff__&__::_1_::dtor$2 @ 0x180355DB1 (_winrt--impl--factory_cache_entry_winrt--Windows--Internal--System--Profile--Region_ea_180355DB1.c)
 *     _winrt::impl::factory_cache_entry_winrt::Windows::System::Internal::UserManager_winrt::Windows::System::Internal::ISignInStateManager_::call__lambda_124488e13a3b2322a62aea901d785627__&__::_1_::dtor$2 @ 0x180357190 (_winrt--impl--factory_cache_entry_winrt--Windows--System--Internal--UserManager_winrt--Windows--.c)
 *     _winrt::Windows::System::KnownUserProperties::GuestHost_::_1_::dtor$1 @ 0x1803571A2 (_winrt--Windows--System--KnownUserProperties--GuestHost_--_1_--dtor$1.c)
 *     __lambda_96211a623d9e89c4b5a1202427949606_::operator()_::_1_::dtor$3 @ 0x18035A506 (__lambda_96211a623d9e89c4b5a1202427949606_--operator()_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::DeviceTicket::GetTicket_::_1_::dtor$7 @ 0x18035A54E (_Microsoft--Diagnostics--DeviceTicket--GetTicket_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::MsaUserTicketUserIdentity::GetIdentifierForAccount_::_1_::dtor$21 @ 0x18035D681 (_Microsoft--Diagnostics--MsaUserTicketUserIdentity--GetIdentifierForAccount_--_1_--dtor$21.c)
 *     _Microsoft::Diagnostics::FilterFunction::CallCtacFunction_::_1_::dtor$12 @ 0x180360DCE (_Microsoft--Diagnostics--FilterFunction--CallCtacFunction_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_1_::dtor$40 @ 0x18036CD71 (_Microsoft--Diagnostics--GetAppxPackageActionDef--Execute_--_1_--dtor$40.c)
 * Callees:
 *     <none>
 */

void __fastcall winrt::impl::factory_count_guard::~factory_count_guard(volatile signed __int64 **this)
{
  _InterlockedDecrement64(*this);
}
