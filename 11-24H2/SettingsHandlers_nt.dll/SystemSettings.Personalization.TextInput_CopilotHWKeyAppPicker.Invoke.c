/*
 * XREFs of ?Invoke@TextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@G@1@@Z
 *     ??$ActivateInstance@UShowShellViewOptions@Shell@UI@WindowsUdk@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUShowShellViewOptions@Shell@UI@WindowsUdk@3@XZ
 *     ??$call@AEAV_lambda_c784a7e41fe1a5698e55a9117bd5b7f8_@@@?$factory_cache_entry@UShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@UIShellViewCoordinatorFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_c784a7e41fe1a5698e55a9117bd5b7f8_@@@Z
 *     ??$call@P6A?AUShowShellViewOptions@Shell@UI@WindowsUdk@winrt@@AEBUIActivationFactory@Foundation@Windows@5@@Z@?$factory_cache_entry@UShowShellViewOptions@Shell@UI@WindowsUdk@winrt@@UIActivationFactory@Foundation@Windows@5@@impl@winrt@@QEAA?A_P$$QEAP6A?AUShowShellViewOptions@Shell@UI@WindowsUdk@2@AEBUIActivationFactory@Foundation@Windows@2@@Z@Z
 *     ??$call_factory_cast@P6A_NAEBUIIntegratedServicesGeographicRegionPoliciesStatics7@Profile@System@WindowsUdk@winrt@@@ZUIntegratedServicesGeographicRegionPolicies@2345@U12345@V_lambda_4e5520e07e2a58037a4a6cdfef71092b_@@@impl@winrt@@YA?A_P$$QEAV_lambda_4e5520e07e2a58037a4a6cdfef71092b_@@@Z
 *     ??$CopilotHWKeyValueUpdated@AEBQEBG@PersonalizeSettingsTelemetry@@SAXAEBQEBG@Z
 *     ??0?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIBuffer@Streams@Storage@Windows@@@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1?$com_ptr_t@UIWICBitmapDecoder@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ??R_lambda_c784a7e41fe1a5698e55a9117bd5b7f8_@@QEBA@AEBUIShellViewCoordinatorFactory@Shell@UI@WindowsUdk@winrt@@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CopilotHWKeyNoAppsAvailablePrimaryButtonClicked@PersonalizeSettingsTelemetry@@SAXXZ
 *     ?getAumid@CopilotHWKeyAppItem@DataModel@SystemSettings@@QEAA?AUhstring@winrt@@XZ
 *     ?GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA?AV?$shared_ptr@VCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@@std@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Notify@?$CSingletonHelper@AEAUCopilotHWKeyNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEBGAEAUCopilotHWKeyNotificationItem@23@@Z
 *     ?TriggerCancel@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     SystemSettings::Personalization::GetAumidForTelemetry
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker::Invoke(
        SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker *this,
        HWND a2)
{
  char v3; // bl
  RTL_SRWLOCK *Instance; // rax
  __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 *Aumid; // rax
  const unsigned __int16 *v8; // rax
  _DWORD *Ptr; // rbx
  unsigned int *v10; // rdi
  __int64 v11; // rdx
  std::_Ref_count_base *v12; // rcx
  bool v13; // di
  signed int v14; // eax
  __int64 v15; // rcx
  signed int v16; // eax
  SystemSettings::DataModel::CopilotHWKeyAppItemSingleton **v17; // rax
  RTL_SRWLOCK v19; // [rsp+28h] [rbp-E0h] BYREF
  std::_Ref_count_base *v20; // [rsp+30h] [rbp-D8h]
  struct IUnknown v21; // [rsp+38h] [rbp-D0h] BYREF
  volatile signed __int32 *v22; // [rsp+40h] [rbp-C8h] BYREF
  int v23; // [rsp+48h] [rbp-C0h] BYREF
  int v24; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v25; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int *v27; // [rsp+60h] [rbp-A8h] BYREF
  RTL_SRWLOCK v28; // [rsp+68h] [rbp-A0h] BYREF
  std::_Ref_count_base *v29; // [rsp+70h] [rbp-98h]
  _QWORD v30[3]; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v31; // [rsp+90h] [rbp-78h] BYREF
  __int128 v32; // [rsp+98h] [rbp-70h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+A8h] [rbp-60h] BYREF
  void *v34; // [rsp+118h] [rbp+10h] BYREF
  __int128 v35; // [rsp+120h] [rbp+18h]

  v3 = 0;
  v24 = 0;
  Instance = SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&v19);
  v5 = *((_QWORD *)Instance->Ptr + 31) - *((_QWORD *)Instance->Ptr + 30);
  if ( v20 )
  {
    std::_Ref_count_base::_Decref(v20);
  }
  if ( v5 )
  {
    v6 = *((int *)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&v19)->Ptr + 58);
    if ( v20 )
    {
      std::_Ref_count_base::_Decref(v20);
    }
    wil::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>(
      &v25,
      *(RTL_SRWLOCK **)(*((_QWORD *)this + 27) + 8 * v6));
    Aumid = (__int64 *)SystemSettings::DataModel::CopilotHWKeyAppItem::getAumid(v25, (winrt::hstring *)&v21);
    v8 = (const unsigned __int16 *)std::wstring::wstring(&v34, Aumid);
    v19.Ptr = (PVOID)SystemSettings::Personalization::GetAumidForTelemetry(v8);
    PersonalizeSettingsTelemetry::CopilotHWKeyValueUpdated<unsigned short const * const &>((const WCHAR **)&v19);
    std::wstring::_Tidy_deallocate(&v34);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v21);
    Ptr = SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&v28)->Ptr;
    v10 = (unsigned int *)SystemSettings::DataModel::CopilotHWKeyAppItem::getAumid(v25, (winrt::hstring *)&v19);
    v27 = v10;
    v21.lpVtbl = (IUnknownVtbl *)0xFFFFFFFF00000000LL;
    winrt::hstring::hstring((winrt::hstring *)&v22, &LocaleName);
    LODWORD(v21.lpVtbl) = 3;
    HIDWORD(v21.lpVtbl) = Ptr[58];
    winrt::hstring::operator=(&v22, (winrt::impl **)v10);
    Ptr[58] = -1;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::Notify(
      (__int64)Ptr,
      v11,
      (__int64)&v21);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v22);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v10);
    if ( v29 )
    {
      std::_Ref_count_base::_Decref(v29);
    }
    wil::com_ptr_t<IWICBitmapDecoder,wil::err_exception_policy>::~com_ptr_t<IWICBitmapDecoder,wil::err_exception_policy>(&v25);
  }
  else
  {
    PersonalizeSettingsTelemetry::CopilotHWKeyNoAppsAvailablePrimaryButtonClicked();
    v13 = 0;
    if ( winrt::impl::call_factory_cast<bool (*)(winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7 const &),winrt::WindowsUdk::System::Profile::IntegratedServicesGeographicRegionPolicies,winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7,_lambda_4e5520e07e2a58037a4a6cdfef71092b_>() )
    {
      v3 = 1;
      if ( *((_BYTE *)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&v28)->Ptr + 264) )
      {
        v13 = 1;
      }
    }
    if ( (v3 & 1) != 0 )
    {
      v12 = v29;
      if ( v29 )
      {
        std::_Ref_count_base::_Decref(v29);
      }
    }
    if ( v13 )
    {
      v19.Ptr = 0LL;
      pExecInfo.cbSize = 112;
      memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
      pExecInfo.lpFile = L"ms-windows-store://assoc/?Tags=AppExtension-com.microsoft.windows.copilotkeyprovider";
      pExecInfo.fMask = 0x4000000;
      pExecInfo.nShow = 5;
      ShellExecuteExW(&pExecInfo);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    }
    else
    {
      v24 = 1;
      v27 = (unsigned int *)&v24;
      v30[1] = &qword_180408D38;
      _InterlockedAdd64(&qword_180408D38, 1uLL);
      if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator,winrt::WindowsUdk::UI::Shell::IShellViewCoordinatorFactory> )
      {
        _lambda_c784a7e41fe1a5698e55a9117bd5b7f8_::operator()(
          &v27,
          &v26,
          (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator,winrt::WindowsUdk::UI::Shell::IShellViewCoordinatorFactory>);
        _InterlockedDecrement64(&qword_180408D38);
      }
      else
      {
        _InterlockedDecrement64(&qword_180408D38);
        winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator,winrt::WindowsUdk::UI::Shell::IShellViewCoordinatorFactory>::call<_lambda_c784a7e41fe1a5698e55a9117bd5b7f8_ &>(
          (__int64)v12,
          &v26,
          &v27);
      }
      v23 = 0;
      v31 = 0;
      v32 = 0LL;
      v14 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v26 + 120LL))(v26, &v23);
      winrt::check_hresult((signed int *)v30, v14, &v31);
      if ( v23 == 1 )
      {
        v30[2] = &qword_180408D18;
        _InterlockedAdd64(&qword_180408D18, 1uLL);
        if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::ShowShellViewOptions,winrt::Windows::Foundation::IActivationFactory> )
        {
          winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::WindowsUdk::UI::Shell::ShowShellViewOptions>(
            &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::ShowShellViewOptions,winrt::Windows::Foundation::IActivationFactory>,
            &v21);
          _InterlockedDecrement64(&qword_180408D18);
        }
        else
        {
          _InterlockedDecrement64(&qword_180408D18);
          v19.Ptr = _lambda_4412af45f4a36015e2ea70df7029dae5_::_lambda_invoker_cdecl_;
          winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Shell::ShowShellViewOptions,winrt::Windows::Foundation::IActivationFactory>::call<winrt::WindowsUdk::UI::Shell::ShowShellViewOptions (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
            v15,
            (__int64)&v21,
            (void (__fastcall **)(__int64, __int64 *))&v19);
        }
        v19.Ptr = 0LL;
        LODWORD(v34) = 0;
        v35 = 0LL;
        v16 = (*(__int64 (__fastcall **)(__int64, IUnknownVtbl *, RTL_SRWLOCK *))(*(_QWORD *)v26 + 88LL))(
                v26,
                v21.lpVtbl,
                &v19);
        winrt::check_hresult((signed int *)&v25, v16, (unsigned int *)&v34);
        winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v19);
        winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v21);
      }
      winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v26);
    }
    v17 = (SystemSettings::DataModel::CopilotHWKeyAppItemSingleton **)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&v28);
    SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::TriggerCancel(*v17);
    if ( v29 )
    {
      std::_Ref_count_base::_Decref(v29);
    }
  }
  return 0LL;
}
