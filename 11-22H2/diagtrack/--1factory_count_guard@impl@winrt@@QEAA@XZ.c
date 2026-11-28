/*
 * XREFs of ??1factory_count_guard@impl@winrt@@QEAA@XZ @ 0x1801152D4
 * Callers:
 *     _winrt::impl::factory_cache_entry_winrt::Windows::Management::Deployment::PackageManager_winrt::Windows::Foundation::IActivationFactory_::call_winrt::Windows::Management::Deployment::PackageManager_(__cdecl_)(winrt::Windows::Foundation::IActivationFactory_const_&)__::_1_::dtor$3 @ 0x18034FD88 (_winrt--impl--factory_cache_entry_winrt--Windows--Management--Deployment--PackageManager_winrt--.c)
 *     __lambda_d524a65ce6c4640e4816e7d05625497a_::operator()_::_1_::dtor$2 @ 0x1803536EB (__lambda_d524a65ce6c4640e4816e7d05625497a_--operator()_--_1_--dtor$2.c)
 *     __lambda_e46df9d99bb5b355c74a5a8db2309748_::operator()_::_1_::dtor$2 @ 0x18035370F (__lambda_e46df9d99bb5b355c74a5a8db2309748_--operator()_--_1_--dtor$2.c)
 *     _winrt::Windows::Internal::StateRepository::Package::GetByUserAndPackageFullName_::_1_::dtor$1 @ 0x180353721 (_winrt--Windows--Internal--StateRepository--Package--GetByUserAndPackageFullName_--_1_--dtor$1.c)
 *     _winrt::Windows::Internal::StateRepository::User::GetByUserSid_::_1_::dtor$1 @ 0x180353BCE (_winrt--Windows--Internal--StateRepository--User--GetByUserSid_--_1_--dtor$1.c)
 *     _winrt::impl::factory_cache_entry_winrt::Windows::System::Profile::EducationSettings_winrt::Windows::System::Profile::IEducationSettingsStatics_::call_bool_(__cdecl_)(winrt::Windows::System::Profile::IEducationSettingsStatics_const_&)__::_1_::dtor$2 @ 0x180356796 (_winrt--impl--factory_cache_entry_winrt--Windows--System--Profile--EducationSettings_winrt--Wind.c)
 *     _winrt::impl::factory_cache_entry_winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator_winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics_::call__lambda_e2c2817e144d514ec6be4410d5bbf5ff__&__::_1_::dtor$2 @ 0x180357A72 (_winrt--impl--factory_cache_entry_winrt--Windows--Internal--System--Profile--Region_ea_180357A72.c)
 *     _winrt::impl::factory_cache_entry_winrt::Windows::System::Internal::UserManager_winrt::Windows::System::Internal::ISignInStateManager_::call__lambda_124488e13a3b2322a62aea901d785627__&__::_1_::dtor$2 @ 0x180358E51 (_winrt--impl--factory_cache_entry_winrt--Windows--System--Internal--UserManager_winrt--Windows--.c)
 *     _winrt::Windows::System::KnownUserProperties::GuestHost_::_1_::dtor$1 @ 0x180358E63 (_winrt--Windows--System--KnownUserProperties--GuestHost_--_1_--dtor$1.c)
 *     __lambda_96211a623d9e89c4b5a1202427949606_::operator()_::_1_::dtor$3 @ 0x18035C1C8 (__lambda_96211a623d9e89c4b5a1202427949606_--operator()_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::DeviceTicket::GetTicket_::_1_::dtor$7 @ 0x18035C210 (_Microsoft--Diagnostics--DeviceTicket--GetTicket_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::MsaUserTicketUserIdentity::GetIdentifierForAccount_::_1_::dtor$21 @ 0x18035F343 (_Microsoft--Diagnostics--MsaUserTicketUserIdentity--GetIdentifierForAccount_--_1_--dtor$21.c)
 *     _Microsoft::Diagnostics::FilterFunction::CallCtacFunction_::_1_::dtor$12 @ 0x180362A90 (_Microsoft--Diagnostics--FilterFunction--CallCtacFunction_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_1_::dtor$40 @ 0x18036EB0D (_Microsoft--Diagnostics--GetAppxPackageActionDef--Execute_--_1_--dtor$40.c)
 * Callees:
 *     <none>
 */

void __fastcall winrt::impl::factory_count_guard::~factory_count_guard(volatile signed __int64 **this)
{
  _InterlockedDecrement64(*this);
}
