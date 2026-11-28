/*
 * XREFs of ??0CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F29EC
 * Callers:
 *     ?CreateInstance@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@KAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800F3170 (-CreateInstance@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@KAJPEBUSettingDBIte.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ @ 0x180011F6C (--1-$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800534BC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x1800F2594 (--$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$uniq.c)
 *     ??0?$com_ptr_t@VCRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVCRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@@Z @ 0x1800F27D8 (--0-$com_ptr_t@VCRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@Uerr_exception_poli.c)
 *     ??0CRestorePCSettings@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F28F8 (--0CRestorePCSettings@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800F2C84 (--1-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800F2EAC (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 */

SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu *__fastcall SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::CRestorePCSettingsUserInitiatedIpu(
        SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu *this)
{
  __int64 v2; // rax
  _QWORD *v3; // rdx
  __int64 v5; // [rsp+20h] [rbp-59h] BYREF
  __int64 v6[2]; // [rsp+28h] [rbp-51h] BYREF
  __int64 v7; // [rsp+38h] [rbp-41h] BYREF
  _BYTE v8[8]; // [rsp+40h] [rbp-39h] BYREF
  _QWORD v9[15]; // [rsp+48h] [rbp-31h] BYREF

  SystemSettings::DataModel::CRestorePCSettings::CRestorePCSettings(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_BYTE *)this + 224) = 0;
  _Mtx_init_in_situ((SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu *)((char *)this + 256), 2);
  wil::com_ptr_t<SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu,wil::err_exception_policy>::com_ptr_t<SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu,wil::err_exception_policy>(
    &v5,
    (__int64)this);
  wil::com_ptr_t<SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu,wil::err_exception_policy>::com_ptr_t<SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu,wil::err_exception_policy>(
    v6,
    v5);
  v6[1] = (__int64)this;
  v9[0] = &wistd::__function::__func<_lambda_46fc8d5ccd466cc6d9d5b5b18e719b22_,void (void)>::`vftable';
  v2 = v6[0];
  v6[0] = 0LL;
  v9[1] = v2;
  v9[13] = v9;
  v9[2] = this;
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(v6);
  v3 = wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(&v7, &WNF_USO_STATE_CHANGE);
  if ( *((_BYTE *)this + 224) )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
      (char *)this + 216,
      v3);
  }
  else
  {
    *((_QWORD *)this + 27) = *v3;
    *v3 = 0LL;
    *((_BYTE *)this + 224) = 1;
  }
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(&v7);
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)v8);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v5);
  return this;
}
