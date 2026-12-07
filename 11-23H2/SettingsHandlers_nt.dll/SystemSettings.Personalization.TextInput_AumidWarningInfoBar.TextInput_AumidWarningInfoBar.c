/*
 * XREFs of ??0TextInput_AumidWarningInfoBar@Personalization@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$Make@VTextInput_AumidWarningInfoBar@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTextInput_AumidWarningInfoBar@Personalization@SystemSettings@@@12@XZ
 * Callees:
 *     ??0CDisplayStringSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CopilotHardwareKeyBugFixes@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA?AV?$shared_ptr@VCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@@std@@XZ
 *     ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 */

// Hidden C++ exception states: #wind=2
SystemSettings::Personalization::TextInput_AumidWarningInfoBar *__fastcall SystemSettings::Personalization::TextInput_AumidWarningInfoBar::TextInput_AumidWarningInfoBar(
        SystemSettings::Personalization::TextInput_AumidWarningInfoBar *this)
{
  char **Instance; // rax
  RTL_SRWLOCK v4; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v5; // [rsp+28h] [rbp-10h]

  SystemSettings::DataModel::CDisplayStringSetting::CDisplayStringSetting(this);
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 28) = (char *)this + 216;
  *((_QWORD *)this + 27) = (char *)this + 216;
  *(_QWORD *)this = &SystemSettings::Personalization::TextInput_AumidWarningInfoBar::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCanLocateString::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::ContinuumSetting::WDIWarning::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CLocationOffString::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::Personalization::TextInput_AumidWarningInfoBar::`vftable';
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CopilotHardwareKeyBugFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CopilotHardwareKeyBugFixes>::GetImpl'::`2'::impl) )
  {
    Instance = (char **)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&v4);
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
      *Instance,
      (__int64)this + 208);
    if ( v5 )
    {
      std::_Ref_count_base::_Decref(v5);
    }
  }
  return this;
}
