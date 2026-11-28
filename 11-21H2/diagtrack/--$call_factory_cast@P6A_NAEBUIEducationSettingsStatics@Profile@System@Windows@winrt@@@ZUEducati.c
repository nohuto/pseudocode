/*
 * XREFs of ??$call_factory_cast@P6A_NAEBUIEducationSettingsStatics@Profile@System@Windows@winrt@@@ZUEducationSettings@2345@U12345@V_lambda_0379b32abc0657f54a544af3521b1cb2_@@@impl@winrt@@YA_N$$QEAV_lambda_0379b32abc0657f54a544af3521b1cb2_@@@Z @ 0x180191288
 * Callers:
 *     ?UpdateIsEducationEnvironment@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x180194FA0 (-UpdateIsEducationEnvironment@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1800F8304 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??$call@P6A_NAEBUIEducationSettingsStatics@Profile@System@Windows@winrt@@@Z@?$factory_cache_entry@UEducationSettings@Profile@System@Windows@winrt@@UIEducationSettingsStatics@2345@@impl@winrt@@QEAA_N$$QEAP6A_NAEBUIEducationSettingsStatics@Profile@System@Windows@2@@Z@Z @ 0x180191144 (--$call@P6A_NAEBUIEducationSettingsStatics@Profile@System@Windows@winrt@@@Z@-$factory_cache_entr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char winrt::impl::call_factory_cast<bool (*)(winrt::Windows::System::Profile::IEducationSettingsStatics const &),winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics,_lambda_0379b32abc0657f54a544af3521b1cb2_>()
{
  int v0; // eax
  char (__fastcall *v2)(const struct winrt::Windows::System::Profile::IEducationSettingsStatics *); // [rsp+38h] [rbp+10h] BYREF

  _InterlockedIncrement64(&qword_180403A38);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics> )
  {
    LOBYTE(v2) = 0;
    v0 = (*(__int64 (__fastcall **)(__int64, char (__fastcall **)(const struct winrt::Windows::System::Profile::IEducationSettingsStatics *)))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics> + 48LL))(
           winrt::impl::factory_cache_entry_v<winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics>,
           &v2);
    winrt::check_hresult(v0);
    _InterlockedDecrement64(&qword_180403A38);
    return (char)v2;
  }
  else
  {
    _InterlockedDecrement64(&qword_180403A38);
    v2 = _lambda_0379b32abc0657f54a544af3521b1cb2_::_lambda_invoker_cdecl_;
    return winrt::impl::factory_cache_entry<winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics>::call<bool (*)(winrt::Windows::System::Profile::IEducationSettingsStatics const &)>(
             0LL,
             (__int64 (__fastcall **)(__int64 *))&v2);
  }
}
