/*
 * XREFs of ??$call_factory_cast@P6A_NAEBUIEducationSettingsStatics@Profile@System@Windows@winrt@@@ZUEducationSettings@2345@U12345@V_lambda_0379b32abc0657f54a544af3521b1cb2_@@@impl@winrt@@YA?A_P$$QEAV_lambda_0379b32abc0657f54a544af3521b1cb2_@@@Z @ 0x180183578
 * Callers:
 *     ?UpdateIsEducationEnvironment@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x180187498 (-UpdateIsEducationEnvironment@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18017B470 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??$call@P6A_NAEBUIEducationSettingsStatics@Profile@System@Windows@winrt@@@Z@?$factory_cache_entry@UEducationSettings@Profile@System@Windows@winrt@@UIEducationSettingsStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A_NAEBUIEducationSettingsStatics@Profile@System@Windows@2@@Z@Z @ 0x180183454 (--$call@P6A_NAEBUIEducationSettingsStatics@Profile@System@Windows@winrt@@@Z@-$factory_cache_entr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char winrt::impl::call_factory_cast<bool (*)(winrt::Windows::System::Profile::IEducationSettingsStatics const &),winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics,_lambda_0379b32abc0657f54a544af3521b1cb2_>()
{
  signed int v0; // eax
  char v2; // [rsp+38h] [rbp+10h] BYREF
  char (__fastcall *v3)(const struct winrt::Windows::System::Profile::IEducationSettingsStatics *); // [rsp+40h] [rbp+18h] BYREF

  _InterlockedIncrement64(&qword_180454C38);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics> )
  {
    v2 = 0;
    v0 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics>
                                                    + 48LL))(
           winrt::impl::factory_cache_entry_v<winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics>,
           &v2);
    if ( v0 < 0 )
      winrt::throw_hresult(v0);
    _InterlockedDecrement64(&qword_180454C38);
    return v2;
  }
  else
  {
    _InterlockedDecrement64(&qword_180454C38);
    v3 = _lambda_0379b32abc0657f54a544af3521b1cb2_::_lambda_invoker_cdecl_;
    return winrt::impl::factory_cache_entry<winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics>::call<bool (*)(winrt::Windows::System::Profile::IEducationSettingsStatics const &)>(
             0LL,
             (__int64 (__fastcall **)(__int64 *))&v3);
  }
}
