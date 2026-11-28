/*
 * XREFs of ??0LockScreenWidgetsEnabled@Personalization@SystemSettings@@QEAA@XZ @ 0x18013E5A8
 * Callers:
 *     ??$Make@VLockScreenWidgetsEnabled@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLockScreenWidgetsEnabled@Personalization@SystemSettings@@@12@XZ @ 0x180137A04 (--$Make@VLockScreenWidgetsEnabled@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800273BC (-Register@-$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ??0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180033C64 (--0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800B7B44 (--1-$unique_storage@U-$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1-PolicyManager_F.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1801014E8 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??$_Notify@V_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@?$CSingletonHelper@ULockScreenWidgetsNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@Z @ 0x180138058 (--$_Notify@V_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@-$CSingletonHelper@ULockScreenWidgetsNot.c)
 *     ?GetRegistrySettingValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAA?AV?$optional@_N@std@@XZ @ 0x180147AEC (-GetRegistrySettingValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAA-AV-$optio.c)
 *     ?IsAllowNewsAndInterestsDisabledByGroupPolicy@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAA_NXZ @ 0x18014B3CC (-IsAllowNewsAndInterestsDisabledByGroupPolicy@LockScreenWidgetsEnabled@Personalization@SystemSet.c)
 *     ?IsPlatformInstalled@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAA_NXZ @ 0x18014C240 (-IsPlatformInstalled@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAA_NXZ.c)
 *     ?LockScreenWidgetsEnabledByUser@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_N@Z @ 0x18014C460 (-LockScreenWidgetsEnabledByUser@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX.c)
 *     ?LockScreenWidgetsPlatformInstalled@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_N@Z @ 0x18014C56C (-LockScreenWidgetsPlatformInstalled@LockScreenWidgetsSingleton@Personalization@SystemSettings@@Q.c)
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ @ 0x18018C2CC (-GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ.c)
 */

// Hidden C++ exception states: #wind=2
SystemSettings::Personalization::LockScreenWidgetsEnabled *__fastcall SystemSettings::Personalization::LockScreenWidgetsEnabled::LockScreenWidgetsEnabled(
        SystemSettings::Personalization::LockScreenWidgetsEnabled *this)
{
  char *Instance; // rax
  SystemSettings::Personalization::LockScreenWidgetsEnabled *v3; // rcx
  bool IsAllowNewsAndInterestsDisabledByGroupPolicy; // bl
  struct SystemSettings::Personalization::LockScreenWidgetsSingleton *v5; // rax
  char v6; // di
  SystemSettings::Personalization::LockScreenWidgetsSingleton *v7; // rbx
  __int64 v8; // rcx
  char *RegistrySettingValue; // rax
  SystemSettings::Personalization::LockScreenWidgetsSingleton *v10; // rbx
  SystemSettings::Personalization::LockScreenWidgetsEnabled *v11; // rcx
  bool IsPlatformInstalled; // al
  __m128i si128; // [rsp+20h] [rbp-10h] BYREF
  __m128i *p_si128; // [rsp+58h] [rbp+28h] BYREF

  SystemSettings::DataModel::CRegBoolSetting::CRegBoolSetting(this);
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 28) = (char *)this + 216;
  *((_QWORD *)this + 27) = (char *)this + 216;
  *(_QWORD *)this = &SystemSettings::Personalization::LockScreenWidgetsEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::Personalization::LockScreenWidgetsEnabled::`vftable';
  *((_BYTE *)this + 240) = 0;
  Instance = (char *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
    Instance,
    (__int64)this + 208);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  p_si128 = 0LL;
  if ( (int)((__int64 (__fastcall *)(const wchar_t *, const wchar_t *, __m128i *, __m128i **))PolicyManager_GetPolicy)(
              L"NewsAndInterests",
              L"DisableWidgetsOnLockScreen",
              &si128,
              &p_si128) >= 0
    && p_si128->m128i_i32[1] )
  {
    IsAllowNewsAndInterestsDisabledByGroupPolicy = p_si128[1].m128i_i32[0] == 0;
  }
  else
  {
    IsAllowNewsAndInterestsDisabledByGroupPolicy = SystemSettings::Personalization::LockScreenWidgetsEnabled::IsAllowNewsAndInterestsDisabledByGroupPolicy(v3);
  }
  wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>(&p_si128);
  v5 = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
  *((_BYTE *)v5 + 169) = IsAllowNewsAndInterestsDisabledByGroupPolicy;
  v6 = 1;
  si128 = (__m128i)1uLL;
  p_si128 = &si128;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Personalization::LockScreenWidgetsNotification>::_Notify<_lambda_683a43ecce25c5513b8af4f29c231e3d_>(
    (__int64)v5,
    (int **)&p_si128);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&si128.m128i_i64[1]);
  if ( !IsAllowNewsAndInterestsDisabledByGroupPolicy )
  {
    v7 = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
    RegistrySettingValue = (char *)SystemSettings::Personalization::LockScreenWidgetsEnabled::GetRegistrySettingValue(
                                     v8,
                                     &p_si128);
    if ( RegistrySettingValue[1] )
      v6 = *RegistrySettingValue;
    SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsEnabledByUser(v7, v6);
    v10 = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
    IsPlatformInstalled = SystemSettings::Personalization::LockScreenWidgetsEnabled::IsPlatformInstalled(v11);
    SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsPlatformInstalled(
      v10,
      IsPlatformInstalled);
  }
  return this;
}
