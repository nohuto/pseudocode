/*
 * XREFs of ?GetLaunchUri@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA?AUUri@Foundation@56@AEBURemoteDesktopProviderInfo@3456@W4Mode@CloudPCHelpers@@@Z
 * Callers:
 *     ?LaunchBootToCloudAsync@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAA?AU?$IAsyncOperation@_N@Foundation@56@AEBURemoteDesktopProviderInfo@3456@@Z
 *     ?LaunchForSwitchAsync@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAA?AU?$IAsyncOperation@_N@Foundation@56@AEBURemoteDesktopProviderInfo@3456@@Z
 * Callees:
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0UriBuilder@implementation@Shell@Internal@Windows@winrt@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudPCCommon_v3@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings@@@details@wil@@QEAA_NXZ
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AddQueryParameter@UriBuilder@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateCorrelationIdForSwitch@Utils@implementation@Shell@Internal@Windows@winrt@@SA?AUhstring@6@U76@@Z
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 *     ?GetBootToCloudModeType@CloudPCHelpers@@YA?AW4BootModeType@1@XZ
 *     ?GetCorrelationId@CloudPCHelpers@@YAXPEAGPEBG@Z
 *     ?SetCorrelationId@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUhstring@6@0@Z
 *     ?SystemId@?$consume_Windows_Internal_Shell_IRegistrationData@UIRegistrationData@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Uri@UriBuilder@implementation@Shell@Internal@Windows@winrt@@QEBA?AU0Foundation@56@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=19
struct winrt::impl::hstring_header *__fastcall winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::GetLaunchUri(
        winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel *a1,
        struct winrt::impl::hstring_header *a2,
        __int64 *a3,
        int *a4)
{
  int v4; // edi
  const unsigned __int16 *v8; // r8
  __int64 v9; // r8
  unsigned __int16 *v10; // rax
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  int *v15; // r9
  unsigned int BootToCloudModeType; // edi
  __int64 v17; // rdx
  __int64 v18; // r8
  int *v19; // r9
  unsigned __int16 *v20; // rax
  __int64 v21; // r8
  __int64 v22; // r8
  _WORD *v23; // rax
  unsigned __int16 *v24; // rax
  __int64 v25; // r8
  unsigned __int16 *v26; // rax
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // r8
  int *v30; // r9
  __int64 v31; // r8
  wchar_t *v32; // rdx
  __int64 v33; // r8
  unsigned __int16 *v34; // rax
  __int64 v35; // r8
  __int64 v36; // r8
  unsigned __int16 *v37; // rax
  __int64 v38; // r8
  __int64 v39; // r8
  unsigned __int16 *v40; // rax
  __int64 v41; // r8
  unsigned __int16 *v42; // rax
  __int64 v43; // r8
  struct winrt::impl::hstring_header *v44; // rdx
  unsigned __int16 *v45; // rax
  __int64 v46; // r8
  unsigned __int16 *v47; // rax
  __int64 v48; // r8
  unsigned __int16 *v49; // rax
  __int64 v50; // r8
  __int64 v51; // r8
  unsigned __int16 *v52; // rax
  __int64 v53; // r8
  unsigned __int16 *v54; // rax
  __int64 v55; // r8
  unsigned __int16 *v56; // rax
  __int64 v57; // r8
  winrt::impl *v59; // [rsp+20h] [rbp-E0h] BYREF
  winrt::impl *v60; // [rsp+28h] [rbp-D8h] BYREF
  struct winrt::impl::hstring_header *v61; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v62[4]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v63[4]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v64[20]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v65[4]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v66[4]; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int16 v67[16]; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int16 v68[21]; // [rsp+108h] [rbp+8h] BYREF
  _WORD v69[7]; // [rsp+132h] [rbp+32h] BYREF
  _WORD pvData[264]; // [rsp+140h] [rbp+40h] BYREF

  v4 = (int)a4;
  v61 = a2;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudPCCommon_v3>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_CloudPCCommon_v3>::GetImpl'::`2'::impl,
          (__int64)a2,
          (__int64)a3,
          a4) )
  {
    goto LABEL_16;
  }
  if ( v4 == 1 )
  {
    CloudPCHelpers::GetCorrelationId(pvData, (wchar_t *)L"SystemId_boot", v8);
    std::wstring::wstring(v66, pvData, v9);
    v10 = (unsigned __int16 *)winrt::hstring::c_str((winrt::hstring *)&c_remoteSystemBootAPPURI);
    std::wstring::wstring(v67, v10, v11);
    winrt::Windows::Internal::Shell::implementation::UriBuilder::UriBuilder((__int64)v64, v67);
    std::wstring::_Tidy_deallocate((__int64)v67);
    BootToCloudModeType = CloudPCHelpers::GetBootToCloudModeType(v13, v12, v14, v15);
    if ( !std::wstring::_Equal((char *)v66, (char *)&Buffer) )
    {
      v20 = (unsigned __int16 *)winrt::hstring::c_str((winrt::hstring *)&c_correlationIdQueryParam);
      std::wstring::wstring(v63, v20, v21);
      winrt::Windows::Internal::Shell::implementation::UriBuilder::AddQueryParameter((__int64)v64, v63, v66);
      std::wstring::_Tidy_deallocate((__int64)v63);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::GetImpl'::`2'::impl,
           v17,
           v18,
           v19) )
    {
      v23 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v69, BootToCloudModeType);
      std::wstring::wstring((__int64)v62, v23, v69);
      v24 = (unsigned __int16 *)winrt::hstring::c_str((winrt::hstring *)&c_bootModeTypeQueryParam);
      std::wstring::wstring(v63, v24, v25);
      winrt::Windows::Internal::Shell::implementation::UriBuilder::AddQueryParameter((__int64)v64, v63, v62);
      std::wstring::_Tidy_deallocate((__int64)v63);
      std::wstring::_Tidy_deallocate((__int64)v62);
    }
    std::wstring::wstring(v63, L"true", v22);
    v26 = (unsigned __int16 *)winrt::hstring::c_str((winrt::hstring *)&c_supportBluetoothSettingsQueryParam);
    std::wstring::wstring(v62, v26, v27);
    winrt::Windows::Internal::Shell::implementation::UriBuilder::AddQueryParameter((__int64)v64, v62, v63);
    std::wstring::_Tidy_deallocate((__int64)v62);
    std::wstring::_Tidy_deallocate((__int64)v63);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings>::GetImpl'::`2'::impl,
           v28,
           v29,
           v30) )
    {
      v32 = L"true";
      if ( BootToCloudModeType != 2 )
      {
        v32 = L"false";
      }
      std::wstring::wstring(v68, v32, v31);
      std::wstring::wstring(v63, L"true", v33);
      v34 = (unsigned __int16 *)winrt::hstring::c_str((winrt::hstring *)&c_supportSystemSoundSettings);
      std::wstring::wstring(v62, v34, v35);
      winrt::Windows::Internal::Shell::implementation::UriBuilder::AddQueryParameter((__int64)v64, v62, v63);
      std::wstring::_Tidy_deallocate((__int64)v62);
      std::wstring::_Tidy_deallocate((__int64)v63);
      std::wstring::wstring(v63, L"true", v36);
      v37 = (unsigned __int16 *)winrt::hstring::c_str((winrt::hstring *)&c_supportSystemDisplaySettings);
      std::wstring::wstring(v62, v37, v38);
      winrt::Windows::Internal::Shell::implementation::UriBuilder::AddQueryParameter((__int64)v64, v62, v63);
      std::wstring::_Tidy_deallocate((__int64)v62);
      std::wstring::_Tidy_deallocate((__int64)v63);
      std::wstring::wstring(v63, L"true", v39);
      v40 = (unsigned __int16 *)winrt::hstring::c_str((winrt::hstring *)&c_supportSystemSettings);
      std::wstring::wstring(v62, v40, v41);
      winrt::Windows::Internal::Shell::implementation::UriBuilder::AddQueryParameter((__int64)v64, v62, v63);
      std::wstring::_Tidy_deallocate((__int64)v62);
      std::wstring::_Tidy_deallocate((__int64)v63);
      v42 = (unsigned __int16 *)winrt::hstring::c_str((winrt::hstring *)&c_supportSystemAccountSettings);
      std::wstring::wstring(v65, v42, v43);
      winrt::Windows::Internal::Shell::implementation::UriBuilder::AddQueryParameter((__int64)v64, v65, v68);
      std::wstring::_Tidy_deallocate((__int64)v65);
      std::wstring::_Tidy_deallocate((__int64)v68);
    }
    winrt::Windows::Internal::Shell::implementation::UriBuilder::Uri(v64, a2);
    std::wstring::_Tidy_deallocate((__int64)v64);
    std::wstring::_Tidy_deallocate((__int64)v66);
    return a2;
  }
  if ( v4 )
  {
LABEL_16:
    *(_QWORD *)a2 = 0LL;
    return a2;
  }
  winrt::impl::consume_Windows_Internal_Shell_IRegistrationData<winrt::Windows::Internal::Shell::IRegistrationData>::SystemId(
    a3,
    &v60);
  v61 = winrt::impl::duplicate_hstring(v60, v44);
  winrt::Windows::Internal::Shell::implementation::Utils::CreateCorrelationIdForSwitch(
    (volatile signed __int32 *)&v59,
    (__int64 *)&v61);
  winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::SetCorrelationId(
    a1,
    (const struct winrt::hstring *)&v60,
    &v59);
  v45 = (unsigned __int16 *)winrt::hstring::c_str((winrt::hstring *)&c_remoteSystemSwitchAPPURI);
  std::wstring::wstring(v68, v45, v46);
  winrt::Windows::Internal::Shell::implementation::UriBuilder::UriBuilder((__int64)v64, v68);
  std::wstring::_Tidy_deallocate((__int64)v68);
  v47 = (unsigned __int16 *)winrt::hstring::c_str((winrt::hstring *)&v60);
  std::wstring::wstring(v62, v47, v48);
  v49 = (unsigned __int16 *)winrt::hstring::c_str((winrt::hstring *)&c_remoteDesktopIdQueryParam);
  std::wstring::wstring(v65, v49, v50);
  winrt::Windows::Internal::Shell::implementation::UriBuilder::AddQueryParameter((__int64)v64, v65, v62);
  std::wstring::_Tidy_deallocate((__int64)v65);
  std::wstring::_Tidy_deallocate((__int64)v62);
  if ( !winrt::operator==((__int64 *)&v59, (__int64)&Buffer) )
  {
    v52 = (unsigned __int16 *)winrt::hstring::c_str((winrt::hstring *)&v59);
    std::wstring::wstring(v62, v52, v53);
    v54 = (unsigned __int16 *)winrt::hstring::c_str((winrt::hstring *)&c_correlationIdQueryParam);
    std::wstring::wstring(v65, v54, v55);
    winrt::Windows::Internal::Shell::implementation::UriBuilder::AddQueryParameter((__int64)v64, v65, v62);
    std::wstring::_Tidy_deallocate((__int64)v65);
    std::wstring::_Tidy_deallocate((__int64)v62);
  }
  std::wstring::wstring(v62, L"false", v51);
  v56 = (unsigned __int16 *)winrt::hstring::c_str((winrt::hstring *)&c_supportBluetoothSettingsQueryParam);
  std::wstring::wstring(v65, v56, v57);
  winrt::Windows::Internal::Shell::implementation::UriBuilder::AddQueryParameter((__int64)v64, v65, v62);
  std::wstring::_Tidy_deallocate((__int64)v65);
  std::wstring::_Tidy_deallocate((__int64)v62);
  winrt::Windows::Internal::Shell::implementation::UriBuilder::Uri(v64, a2);
  std::wstring::_Tidy_deallocate((__int64)v64);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v59);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v60);
  return a2;
}
