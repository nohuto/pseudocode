/*
 * XREFs of ?Invoke@TextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18016A2F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004DB58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800534BC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@G@1@@Z @ 0x1800F472C (--$-0Uhstring@winrt@@$0A@@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBU.c)
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800F7878 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1801014E8 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180102070 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??$CopilotHWKeyValueUpdated@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z @ 0x18015E720 (--$CopilotHWKeyValueUpdated@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z.c)
 *     ??$call_factory_cast@P6A_NAEBUIIntegratedServicesGeographicRegionPoliciesStatics7@Profile@System@WindowsUdk@winrt@@@ZUIntegratedServicesGeographicRegionPolicies@2345@U12345@V_lambda_4e5520e07e2a58037a4a6cdfef71092b_@@@impl@winrt@@YA?A_P$$QEAV_lambda_4e5520e07e2a58037a4a6cdfef71092b_@@@Z @ 0x18015FF64 (--$call_factory_cast@P6A_NAEBUIIntegratedServicesGeographicRegionPoliciesStatics7@Profile@System.c)
 *     ??0?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCopilotHWKeyAppItem@DataModel@SystemSettings@@@Z @ 0x18016021C (--0-$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@.c)
 *     ??0ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAA@AEBW4ShellView@1234@@Z @ 0x180160898 (--0ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAA@AEBW4ShellView@1234@@Z.c)
 *     ??0ShowShellViewOptions@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18016090C (--0ShowShellViewOptions@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ?CopilotHWKeyNoAppsAvailablePrimaryButtonClicked@PersonalizeSettingsTelemetry@@SAXXZ @ 0x18016296C (-CopilotHWKeyNoAppsAvailablePrimaryButtonClicked@PersonalizeSettingsTelemetry@@SAXXZ.c)
 *     SystemSettings::Personalization::GetAumidForTelemetry @ 0x1801643CC (SystemSettings--Personalization--GetAumidForTelemetry.c)
 *     ?TryShowAsync@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUShowShellViewOptions@Shell@UI@WindowsUdk@3@@Z @ 0x18016DED4 (-TryShowAsync@-$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@U.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54380617@@@details@wil@@QEAA_NXZ @ 0x18016E55C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54380617@@@details@wil@@QEAA_NX.c)
 *     ?GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA?AV?$shared_ptr@VCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@@std@@XZ @ 0x180191D5C (-GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA-AV-$shared_ptr@VCopilotHW.c)
 *     ?SelectClicked@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@QEAAXUhstring@winrt@@@Z @ 0x180191E44 (-SelectClicked@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@QEAAXUhstring@winrt@@@Z.c)
 *     ?TriggerCancel@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x180191F30 (-TriggerCancel@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?getAumid@CopilotHWKeyAppItem@DataModel@SystemSettings@@QEAA?AUhstring@winrt@@XZ @ 0x18019216C (-getAumid@CopilotHWKeyAppItem@DataModel@SystemSettings@@QEAA-AUhstring@winrt@@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker::Invoke(
        SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker *this,
        HWND a2)
{
  char v3; // di
  __int64 Instance; // rax
  __int64 v5; // rbx
  std::_Ref_count_base *v6; // rcx
  __int64 v7; // rbx
  const unsigned __int16 *v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rax
  const wchar_t **p_AumidForTelemetry; // rcx
  bool v12; // bl
  signed int v13; // eax
  SystemSettings::DataModel::CopilotHWKeyAppItemSingleton **v14; // rax
  __int64 v15; // rbx
  const unsigned __int16 *v16; // rax
  __int64 v17; // rbx
  __int64 Aumid; // rax
  const wchar_t *AumidForTelemetry; // [rsp+28h] [rbp-69h] BYREF
  struct IUnknown v21; // [rsp+30h] [rbp-61h] BYREF
  const wchar_t *v22; // [rsp+38h] [rbp-59h] BYREF
  std::_Ref_count_base *v23; // [rsp+40h] [rbp-51h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+48h] [rbp-49h] BYREF
  __int64 v25; // [rsp+B8h] [rbp+27h] BYREF
  std::_Ref_count_base *v26; // [rsp+C0h] [rbp+2Fh]

  v3 = 0;
  LODWORD(AumidForTelemetry) = 0;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54380617>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ID54380617>::GetImpl'::`2'::impl) )
  {
    v15 = *(int *)(*(_QWORD *)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&v25) + 168LL);
    if ( v26 )
      std::_Ref_count_base::_Decref(v26);
    wil::com_ptr_t<SystemSettings::DataModel::CopilotHWKeyAppItem,wil::err_returncode_policy>::com_ptr_t<SystemSettings::DataModel::CopilotHWKeyAppItem,wil::err_returncode_policy>(
      &v22,
      *(_QWORD *)(*((_QWORD *)this + 27) + 8 * v15));
    SystemSettings::DataModel::CopilotHWKeyAppItem::getAumid(v22, &v21);
    v16 = (const unsigned __int16 *)std::wstring::wstring(&v25);
    AumidForTelemetry = SystemSettings::Personalization::GetAumidForTelemetry(v16);
    PersonalizeSettingsTelemetry::CopilotHWKeyValueUpdated<unsigned short const *>((__int64 *)&AumidForTelemetry);
    std::wstring::_Tidy_deallocate((__int64)&v25);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v21);
    v17 = *(_QWORD *)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&v25);
    Aumid = SystemSettings::DataModel::CopilotHWKeyAppItem::getAumid(v22, &AumidForTelemetry);
    SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::SelectClicked(v17, Aumid);
    if ( v26 )
      std::_Ref_count_base::_Decref(v26);
    p_AumidForTelemetry = &v22;
    goto LABEL_30;
  }
  Instance = SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&v22);
  v5 = (__int64)(*(_QWORD *)(*(_QWORD *)Instance + 184LL) - *(_QWORD *)(*(_QWORD *)Instance + 176LL)) >> 3;
  v6 = v23;
  if ( v23 )
    std::_Ref_count_base::_Decref(v23);
  if ( v5 )
  {
    v7 = *(int *)(*(_QWORD *)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&v22) + 168LL);
    if ( v23 )
      std::_Ref_count_base::_Decref(v23);
    wil::com_ptr_t<SystemSettings::DataModel::CopilotHWKeyAppItem,wil::err_returncode_policy>::com_ptr_t<SystemSettings::DataModel::CopilotHWKeyAppItem,wil::err_returncode_policy>(
      &AumidForTelemetry,
      *(_QWORD *)(*((_QWORD *)this + 27) + 8 * v7));
    SystemSettings::DataModel::CopilotHWKeyAppItem::getAumid(AumidForTelemetry, &v21);
    v8 = (const unsigned __int16 *)std::wstring::wstring(&v25);
    v22 = SystemSettings::Personalization::GetAumidForTelemetry(v8);
    PersonalizeSettingsTelemetry::CopilotHWKeyValueUpdated<unsigned short const *>((__int64 *)&v22);
    std::wstring::_Tidy_deallocate((__int64)&v25);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v21);
    v9 = *(_QWORD *)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&v25);
    v10 = SystemSettings::DataModel::CopilotHWKeyAppItem::getAumid(AumidForTelemetry, &v22);
    SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::SelectClicked(v9, v10);
    if ( v26 )
      std::_Ref_count_base::_Decref(v26);
    p_AumidForTelemetry = &AumidForTelemetry;
LABEL_30:
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)p_AumidForTelemetry);
    return 0LL;
  }
  PersonalizeSettingsTelemetry::CopilotHWKeyNoAppsAvailablePrimaryButtonClicked((__int64)v6);
  v12 = 0;
  if ( winrt::impl::call_factory_cast<bool (*)(winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7 const &),winrt::WindowsUdk::System::Profile::IntegratedServicesGeographicRegionPolicies,winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7,_lambda_4e5520e07e2a58037a4a6cdfef71092b_>() )
  {
    v3 = 1;
    if ( *(_BYTE *)(*(_QWORD *)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&v25) + 200LL) )
      v12 = 1;
  }
  if ( (v3 & 1) != 0 && v26 )
    std::_Ref_count_base::_Decref(v26);
  if ( v12 )
  {
    v22 = 0LL;
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.lpFile = (LPCWSTR)L"ms-windows-store://assoc/?Tags=AppExtension-com.microsoft.windows.copilotkeyprovider";
    pExecInfo.fMask = 0x4000000;
    pExecInfo.nShow = 5;
    ShellExecuteExW(&pExecInfo);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  }
  else
  {
    LODWORD(AumidForTelemetry) = 1;
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::ShellViewCoordinator(
      (winrt::WindowsUdk::UI::Shell::ShellViewCoordinator *)&v22,
      (const enum winrt::WindowsUdk::UI::Shell::ShellView *)&AumidForTelemetry);
    LODWORD(v21.__vftable) = 0;
    v13 = (*(__int64 (__fastcall **)(const wchar_t *, struct IUnknown *))(*(_QWORD *)v22 + 120LL))(v22, &v21);
    if ( v13 < 0 )
      winrt::throw_hresult(v13);
    if ( LODWORD(v21.__vftable) == 1 )
    {
      winrt::WindowsUdk::UI::Shell::ShowShellViewOptions::ShowShellViewOptions(&v21);
      winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::TryShowAsync(
        &v22,
        &AumidForTelemetry,
        &v21);
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&AumidForTelemetry);
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v21);
    }
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v22);
  }
  v14 = (SystemSettings::DataModel::CopilotHWKeyAppItemSingleton **)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&v25);
  SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::TriggerCancel(*v14);
  if ( v26 )
    std::_Ref_count_base::_Decref(v26);
  return 0LL;
}
