/*
 * XREFs of ??0CMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C4F24
 * Callers:
 *     ??$Make@VCMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800C2DE0 (--$Make@VCMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800990FC (-Register@-$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode @ 0x1800CA754 (SystemSettings--DataModel--_anonymous_namespace_--IsMagnifierInMode.c)
 *     ??0CInBoxATRegListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800DEFDC (--0CInBoxATRegListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CMagnifierFullScreenTrackingSetting *__fastcall SystemSettings::DataModel::CMagnifierFullScreenTrackingSetting::CMagnifierFullScreenTrackingSetting(
        SystemSettings::DataModel::CMagnifierFullScreenTrackingSetting *this)
{
  SystemSettings::DataModel::CInBoxATRegListSetting::CInBoxATRegListSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CMagnifierFullScreenTrackingSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::MagnifierTextInsertionPointTrackingSetting::`vftable';
  *((_BYTE *)this + 288) = SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode(2LL);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
    (char *)&off_1803F7230,
    (__int64)this + 208);
  return this;
}
