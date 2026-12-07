/*
 * XREFs of ?Invoke@TextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@G@1@@Z
 *     ??$call_factory_cast@P6A_NAEBUIIntegratedServicesGeographicRegionPoliciesStatics7@Profile@System@WindowsUdk@winrt@@@ZUIntegratedServicesGeographicRegionPolicies@2345@U12345@V_lambda_4e5520e07e2a58037a4a6cdfef71092b_@@@impl@winrt@@YA?A_P$$QEAV_lambda_4e5520e07e2a58037a4a6cdfef71092b_@@@Z
 *     ??$CopilotHWKeyValueUpdated@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z
 *     ??0?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCopilotHWKeyAppItem@DataModel@SystemSettings@@@Z
 *     ??0ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAA@AEBW4ShellView@1234@@Z
 *     ??0ShowShellViewOptions@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54380617@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CopilotHWKeyNoAppsAvailablePrimaryButtonClicked@PersonalizeSettingsTelemetry@@SAXXZ
 *     ?getAumid@CopilotHWKeyAppItem@DataModel@SystemSettings@@QEAA?AUhstring@winrt@@XZ
 *     ?GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA?AV?$shared_ptr@VCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@@std@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?SelectClicked@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@QEAAXUhstring@winrt@@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?TriggerCancel@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@QEAAXXZ
 *     ?TryShowAsync@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUShowShellViewOptions@Shell@UI@WindowsUdk@3@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 *     SystemSettings::Personalization::GetAumidForTelemetry
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker::Invoke(
        SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker *this,
        HWND a2)
{
  char v3; // di
  RTL_SRWLOCK *Instance; // rax
  __int64 v5; // rbx
  std::_Ref_count_base *v6; // rcx
  __int64 v7; // rbx
  __int64 *v8; // rax
  const unsigned __int16 *v9; // rax
  PVOID v10; // rbx
  winrt::impl **v11; // rax
  __int64 *p_AumidForTelemetry; // rcx
  bool v13; // bl
  signed int v14; // eax
  SystemSettings::DataModel::CopilotHWKeyAppItemSingleton **v15; // rax
  __int64 v16; // rbx
  __int64 *Aumid; // rax
  const unsigned __int16 *v18; // rax
  PVOID Ptr; // rbx
  winrt::impl **v20; // rax
  const wchar_t *AumidForTelemetry; // [rsp+28h] [rbp-69h] BYREF
  struct IUnknown v23; // [rsp+30h] [rbp-61h] BYREF
  RTL_SRWLOCK v24; // [rsp+38h] [rbp-59h] BYREF
  std::_Ref_count_base *v25; // [rsp+40h] [rbp-51h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+48h] [rbp-49h] BYREF
  RTL_SRWLOCK v27; // [rsp+B8h] [rbp+27h] BYREF
  std::_Ref_count_base *v28; // [rsp+C0h] [rbp+2Fh]

  v3 = 0;
  LODWORD(AumidForTelemetry) = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54380617>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54380617>::GetImpl'::`2'::impl) )
  {
    v16 = *((int *)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&v27)->Ptr + 42);
    if ( v28 )
    {
      std::_Ref_count_base::_Decref(v28);
    }
    wil::com_ptr_t<SystemSettings::DataModel::CopilotHWKeyAppItem,wil::err_returncode_policy>::com_ptr_t<SystemSettings::DataModel::CopilotHWKeyAppItem,wil::err_returncode_policy>(
      &v24,
      *(_QWORD *)(*((_QWORD *)this + 27) + 8 * v16));
    Aumid = (__int64 *)SystemSettings::DataModel::CopilotHWKeyAppItem::getAumid(
                         (__int64)v24.Ptr,
                         (winrt::hstring *)&v23);
    v18 = (const unsigned __int16 *)std::wstring::wstring(&v27, Aumid);
    AumidForTelemetry = SystemSettings::Personalization::GetAumidForTelemetry(v18);
    PersonalizeSettingsTelemetry::CopilotHWKeyValueUpdated<unsigned short const *>((__int64 *)&AumidForTelemetry);
    std::wstring::_Tidy_deallocate((__int64)&v27);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v23);
    Ptr = SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&v27)->Ptr;
    v20 = (winrt::impl **)SystemSettings::DataModel::CopilotHWKeyAppItem::getAumid(
                            (__int64)v24.Ptr,
                            (winrt::hstring *)&AumidForTelemetry);
    SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::SelectClicked((__int64)Ptr, v20);
    if ( v28 )
    {
      std::_Ref_count_base::_Decref(v28);
    }
    p_AumidForTelemetry = (__int64 *)&v24;
    goto LABEL_30;
  }
  Instance = SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&v24);
  v5 = (__int64)(*((_QWORD *)Instance->Ptr + 23) - *((_QWORD *)Instance->Ptr + 22)) >> 3;
  v6 = v25;
  if ( v25 )
  {
    std::_Ref_count_base::_Decref(v25);
  }
  if ( v5 )
  {
    v7 = *((int *)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&v24)->Ptr + 42);
    if ( v25 )
    {
      std::_Ref_count_base::_Decref(v25);
    }
    wil::com_ptr_t<SystemSettings::DataModel::CopilotHWKeyAppItem,wil::err_returncode_policy>::com_ptr_t<SystemSettings::DataModel::CopilotHWKeyAppItem,wil::err_returncode_policy>(
      &AumidForTelemetry,
      *(_QWORD *)(*((_QWORD *)this + 27) + 8 * v7));
    v8 = (__int64 *)SystemSettings::DataModel::CopilotHWKeyAppItem::getAumid(
                      (__int64)AumidForTelemetry,
                      (winrt::hstring *)&v23);
    v9 = (const unsigned __int16 *)std::wstring::wstring(&v27, v8);
    v24.Ptr = (PVOID)SystemSettings::Personalization::GetAumidForTelemetry(v9);
    PersonalizeSettingsTelemetry::CopilotHWKeyValueUpdated<unsigned short const *>((__int64 *)&v24);
    std::wstring::_Tidy_deallocate((__int64)&v27);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v23);
    v10 = SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&v27)->Ptr;
    v11 = (winrt::impl **)SystemSettings::DataModel::CopilotHWKeyAppItem::getAumid(
                            (__int64)AumidForTelemetry,
                            (winrt::hstring *)&v24);
    SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::SelectClicked((__int64)v10, v11);
    if ( v28 )
    {
      std::_Ref_count_base::_Decref(v28);
    }
    p_AumidForTelemetry = (__int64 *)&AumidForTelemetry;
LABEL_30:
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(p_AumidForTelemetry);
    return 0LL;
  }
  PersonalizeSettingsTelemetry::CopilotHWKeyNoAppsAvailablePrimaryButtonClicked((__int64)v6);
  v13 = 0;
  if ( winrt::impl::call_factory_cast<bool (*)(winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7 const &),winrt::WindowsUdk::System::Profile::IntegratedServicesGeographicRegionPolicies,winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7,_lambda_4e5520e07e2a58037a4a6cdfef71092b_>() )
  {
    v3 = 1;
    if ( *((_BYTE *)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&v27)->Ptr + 200) )
    {
      v13 = 1;
    }
  }
  if ( (v3 & 1) != 0 && v28 )
  {
    std::_Ref_count_base::_Decref(v28);
  }
  if ( v13 )
  {
    v24.Ptr = 0LL;
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.lpFile = L"ms-windows-store://assoc/?Tags=AppExtension-com.microsoft.windows.copilotkeyprovider";
    pExecInfo.fMask = 0x4000000;
    pExecInfo.nShow = 5;
    ShellExecuteExW(&pExecInfo);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  }
  else
  {
    LODWORD(AumidForTelemetry) = 1;
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::ShellViewCoordinator(
      (winrt::WindowsUdk::UI::Shell::ShellViewCoordinator *)&v24,
      (const enum winrt::WindowsUdk::UI::Shell::ShellView *)&AumidForTelemetry);
    LODWORD(v23.lpVtbl) = 0;
    v14 = (*(__int64 (__fastcall **)(PVOID, struct IUnknown *))(*(_QWORD *)v24.Ptr + 120LL))(v24.Ptr, &v23);
    if ( v14 < 0 )
    {
      winrt::throw_hresult(v14);
    }
    if ( LODWORD(v23.lpVtbl) == 1 )
    {
      winrt::WindowsUdk::UI::Shell::ShowShellViewOptions::ShowShellViewOptions(&v23);
      winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::TryShowAsync(
        (__int64 *)&v24,
        &AumidForTelemetry,
        &v23);
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)&AumidForTelemetry);
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)&v23);
    }
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)&v24);
  }
  v15 = (SystemSettings::DataModel::CopilotHWKeyAppItemSingleton **)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&v27);
  SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::TriggerCancel(*v15);
  if ( v28 )
  {
    std::_Ref_count_base::_Decref(v28);
  }
  return 0LL;
}
