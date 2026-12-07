/*
 * XREFs of ?ShouldInstallDefaultWebSearchProvider@UndockedSearchAppExperienceManager@@AEAA_NXZ
 * Callers:
 *     ?TryInstallDefaultWebSearchProvider@UndockedSearchAppExperienceManager@@AEAAXW4InstallTrigger@@@Z
 * Callees:
 *     ??$call@P6A?AUSearchPolicySettings@SearchSettings@UserProfile@System@WindowsUdk@winrt@@AEBUISearchPolicySettingsStatics@23456@@Z@?$factory_cache_entry@USearchPolicySettings@SearchSettings@UserProfile@System@WindowsUdk@winrt@@UISearchPolicySettingsStatics@23456@@impl@winrt@@QEAA?A_P$$QEAP6A?AUSearchPolicySettings@SearchSettings@UserProfile@System@WindowsUdk@2@AEBUISearchPolicySettingsStatics@45672@@Z@Z
 *     ??$UndockedSearchExperienceManager_SkipInstallDefaultWebProviderApp@PEBGW4SkipInstallDefaultWebProviderAppReason@@@SearchAppExperienceManagerTelemetry@@SAX$$QEAPEBG$$QEAW4SkipInstallDefaultWebProviderAppReason@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55370801@@@details@wil@@QEAA_NXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?CanUserInstallStoreApps@@YA_NXZ
 *     ?IsWebSearchEnabled@?$consume_WindowsUdk_System_UserProfile_SearchSettings_ISearchPolicySettings@UISearchPolicySettings@SearchSettings@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?IsWebSearchProviderInstalled@@YA_NXZ
 *     ?IsWebSearchProviderInstalledLatest@@YA_NXZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
char __fastcall UndockedSearchAppExperienceManager::ShouldInstallDefaultWebSearchProvider(
        UndockedSearchAppExperienceManager *this)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  int *v5; // r9
  signed int v6; // eax
  bool v7; // di
  __int64 (__fastcall *v8)(const struct winrt::WindowsUdk::System::UserProfile::SearchSettings::ISearchPolicySettingsStatics *); // [rsp+50h] [rbp+20h] BYREF
  __int64 v9; // [rsp+58h] [rbp+28h] BYREF
  __int64 v10; // [rsp+60h] [rbp+30h] BYREF
  const unsigned __int16 *v11; // [rsp+68h] [rbp+38h] BYREF

  if ( *((_BYTE *)this + 874) )
  {
    return 0;
  }
  if ( IsWebSearchProviderInstalled() )
  {
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_55370801>::__private_IsEnabled(
            `wil::Feature<__WilFeatureTraits_Feature_55370801>::GetImpl'::`2'::impl,
            v3,
            v4,
            v5) )
    {
      LODWORD(v8) = 1;
      goto LABEL_7;
    }
    if ( IsWebSearchProviderInstalledLatest() )
    {
      LODWORD(v8) = 5;
LABEL_7:
      v11 = winrt::hstring::c_str((UndockedSearchAppExperienceManager *)((char *)this + 840));
      SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_SkipInstallDefaultWebProviderApp<unsigned short const *,enum SkipInstallDefaultWebProviderAppReason>(
        (__int64 *)&v11,
        &v8);
      return 0;
    }
  }
  _InterlockedIncrement64(&qword_180991218);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::System::UserProfile::SearchSettings::SearchPolicySettings,winrt::WindowsUdk::System::UserProfile::SearchSettings::ISearchPolicySettingsStatics> )
  {
    v10 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::System::UserProfile::SearchSettings::SearchPolicySettings,winrt::WindowsUdk::System::UserProfile::SearchSettings::ISearchPolicySettingsStatics>
                                                       + 48LL))(
           winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::System::UserProfile::SearchSettings::SearchPolicySettings,winrt::WindowsUdk::System::UserProfile::SearchSettings::ISearchPolicySettingsStatics>,
           &v10);
    if ( v6 < 0 )
    {
      winrt::throw_hresult(v6);
    }
    v9 = v10;
    _InterlockedDecrement64(&qword_180991218);
  }
  else
  {
    _InterlockedDecrement64(&qword_180991218);
    v8 = _lambda_d36c29fbb2e64753b55d53c833bf7733_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::System::UserProfile::SearchSettings::SearchPolicySettings,winrt::WindowsUdk::System::UserProfile::SearchSettings::ISearchPolicySettingsStatics>::call<winrt::WindowsUdk::System::UserProfile::SearchSettings::SearchPolicySettings (*)(winrt::WindowsUdk::System::UserProfile::SearchSettings::ISearchPolicySettingsStatics const &)>(
      0LL,
      (__int64)&v9,
      (void (__fastcall **)(__int64, __int64 *))&v8);
  }
  v7 = winrt::impl::consume_WindowsUdk_System_UserProfile_SearchSettings_ISearchPolicySettings<winrt::WindowsUdk::System::UserProfile::SearchSettings::ISearchPolicySettings>::IsWebSearchEnabled(&v9) == 0;
  if ( v9 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v9);
  }
  if ( v7 )
  {
    LODWORD(v8) = 3;
    goto LABEL_7;
  }
  if ( !CanUserInstallStoreApps() )
  {
    LODWORD(v8) = 4;
    goto LABEL_7;
  }
  return 1;
}
