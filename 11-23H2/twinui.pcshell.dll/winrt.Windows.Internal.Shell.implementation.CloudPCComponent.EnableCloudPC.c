/*
 * XREFs of ?EnableCloudPC@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUhstring@6@000@Z
 * Callers:
 *     ?EnableCloudPC@?$produce@UCloudPCComponent@implementation@Shell@Internal@Windows@winrt@@UIRemoteSystemProviderExtension@RemoteSystems@3456@@impl@winrt@@UEAAHPEAX000@Z
 * Callees:
 *     ??$EnableCloudPCCompleted@PEBG_N@CloudPCTelemetry@@SAX$$QEAPEBG$$QEA_N@Z
 *     ??$make@URegistrationData@implementation@Shell@Internal@Windows@winrt@@AEBUhstring@6@AEBU76@AEBU76@@winrt@@YA?A_PAEBUhstring@0@00@Z
 *     ??1?$test_watcher@U_tip_DiscoverabilityManagerTipTest@@@tip@@QEAA@XZ
 *     ??1?$tip_test@U_tip_OnLaunchedTest@XamlExplorerHostTipTests@@@tip@@QEAA@XZ
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@0@Z
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@PEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudPCFastSwitchDiscovery@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudPCFastSwitchDiscovery@@@details@wil@@QEAA_NXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?DisableCloudPC@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUhstring@6@00@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudPCFastSwitchDiscovery@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?start_and_watch_errors@?$tip_test@U_tip_EnableCloudPCTipTest@@@tip@@QEAA?AV?$test_watcher@U_tip_EnableCloudPCTipTest@@@2@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     ?UpdateRegistrationData@RemoteSystemProvider@implementation@Shell@Internal@Windows@winrt@@SAXAEBURegistrationData@3456@AEB_N@Z
 */

// Hidden C++ exception states: #wind=5
void __fastcall winrt::Windows::Internal::Shell::implementation::CloudPCComponent::EnableCloudPC(
        winrt::Windows::Internal::Shell::implementation::CloudPCComponent *this,
        const struct winrt::hstring *a2,
        const struct winrt::hstring *a3,
        const struct winrt::hstring *a4,
        const struct winrt::hstring *a5)
{
  __int64 *v9; // rax
  struct winrt::impl::shared_hstring_header **v10; // rax
  struct winrt::impl::shared_hstring_header **v11; // rax
  const WCHAR *v12; // rax
  signed int v13; // eax
  bool v14; // sf
  const BYTE *lpData; // rax
  DWORD v16; // edx
  LSTATUS v17; // edi
  const struct winrt::Windows::Internal::Shell::RegistrationData *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  int *v21; // r9
  __int64 v22; // rdx
  __int64 v23; // r8
  int *v24; // r9
  char IsEnabled; // al
  int *v26; // r9
  bool v27[8]; // [rsp+58h] [rbp-31h] BYREF
  struct winrt::impl::shared_hstring_header *v28; // [rsp+60h] [rbp-29h] BYREF
  __int128 v29; // [rsp+68h] [rbp-21h] BYREF
  HKEY hKey; // [rsp+78h] [rbp-11h] BYREF
  struct winrt::impl::shared_hstring_header *v31; // [rsp+80h] [rbp-9h] BYREF
  _BYTE v32[48]; // [rsp+88h] [rbp-1h] BYREF
  __int64 v33; // [rsp+B8h] [rbp+2Fh]

  v29 = 0LL;
  tip::tip_test<_tip_EnableCloudPCTipTest>::start_and_watch_errors((__int64 *)&v29, (__int64)v32);
  tip::tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::~tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>((__int64)&v29);
  v9 = (__int64 *)winrt::operator+((struct winrt::impl::shared_hstring_header **)&v29, (__int64)a2, (__int64 *)a3);
  v10 = winrt::operator+(&v31, v9, (__int64)L"\\");
  v11 = winrt::operator+(&v28, (__int64)v10, (__int64 *)a4);
  v12 = winrt::hstring::c_str((winrt::hstring *)v11);
  v13 = RegCreateKeyExW(HKEY_CURRENT_USER, v12, 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL);
  v14 = v13 < 0;
  if ( v13 > 0 )
  {
    v13 = (unsigned __int16)v13 | 0x80070000;
    v14 = v13 < 0;
  }
  if ( v14 )
  {
    winrt::throw_hresult(v13);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v28);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v31);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v29);
  lpData = (const BYTE *)winrt::hstring::c_str(a5);
  v17 = RegSetValueExW(hKey, L"displayName", 0, 1u, lpData, v16);
  if ( v17 )
  {
    winrt::Windows::Internal::Shell::implementation::CloudPCComponent::DisableCloudPC(this, a2, a3, a4);
    if ( v17 < 0 )
    {
      winrt::throw_hresult(v17);
    }
    RegCloseKey(hKey);
    tip::details::test_common_data<1>::complete(v33 + 8);
    v27[0] = 0;
  }
  else
  {
    RegCloseKey(hKey);
    v27[0] = 1;
    v18 = (const struct winrt::Windows::Internal::Shell::RegistrationData *)winrt::make<winrt::Windows::Internal::Shell::implementation::RegistrationData,winrt::hstring const &,winrt::hstring const &,winrt::hstring const &>(
                                                                              &v28,
                                                                              (winrt::impl **)a4,
                                                                              (winrt::impl **)a3,
                                                                              (winrt::impl **)a5);
    winrt::Windows::Internal::Shell::implementation::RemoteSystemProvider::UpdateRegistrationData(v18, v27);
    if ( v28 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v28);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudPCFastSwitchDiscovery>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_CloudPCFastSwitchDiscovery>::GetImpl'::`2'::impl,
           v19,
           v20,
           v21) )
    {
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudPCFastSwitchDiscovery>::__private_IsEnabled(
                    `wil::Feature<__WilFeatureTraits_Feature_CloudPCFastSwitchDiscovery>::GetImpl'::`2'::impl,
                    v22,
                    v23,
                    v24);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudPCFastSwitchDiscovery>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_CloudPCFastSwitchDiscovery>::GetImpl'::`2'::impl,
        IsEnabled != 0,
        1u,
        v26);
    }
    tip::details::test_common_data<1>::complete(v33 + 8);
    v27[0] = 1;
  }
  *(_QWORD *)&v29 = winrt::hstring::c_str(a4);
  CloudPCTelemetry::EnableCloudPCCompleted<unsigned short const *,bool>((__int64 *)&v29, v27);
  tip::test_watcher<_tip_DiscoverabilityManagerTipTest>::~test_watcher<_tip_DiscoverabilityManagerTipTest>((__int64)v32);
}
