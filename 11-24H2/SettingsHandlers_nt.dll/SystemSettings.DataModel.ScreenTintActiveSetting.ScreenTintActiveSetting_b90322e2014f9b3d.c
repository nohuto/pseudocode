/*
 * XREFs of ??0ScreenTintActiveSetting@DataModel@SystemSettings@@QEAA@V?$shared_ptr@VScreenTintSettingState@DataModel@SystemSettings@@@std@@@Z
 * Callers:
 *     ??0ScreenTintActiveSetting@DataModel@SystemSettings@@QEAA@XZ
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CInBoxATRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 */

// Hidden C++ exception states: #wind=3
RTL_SRWLOCK *__fastcall SystemSettings::DataModel::ScreenTintActiveSetting::ScreenTintActiveSetting(
        RTL_SRWLOCK *a1,
        _QWORD *a2)
{
  std::_Ref_count_base *v4; // rcx

  SystemSettings::DataModel::CInBoxATRegBoolSetting::CInBoxATRegBoolSetting(a1);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(&a1[31].Ptr);
  a1->Ptr = &SystemSettings::DataModel::ScreenTintActiveSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  a1[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  a1[2].Ptr = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  a1[3].Ptr = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  a1[4].Ptr = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  a1[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  a1[26].Ptr = &SystemSettings::DataModel::CInBoxATBoolStateSetting::`vftable';
  a1[31].Ptr = &SystemSettings::DataModel::CMagnifierSpeedSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CNoCallback'};
  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
    &a1[35].Ptr,
    a2);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTint>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ScreenTint>::GetImpl'::`2'::impl);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
    (char *)a1[35].Ptr,
    (__int64)&a1[31]);
  v4 = (std::_Ref_count_base *)a2[1];
  if ( v4 )
  {
    std::_Ref_count_base::_Decref(v4);
  }
  return a1;
}
