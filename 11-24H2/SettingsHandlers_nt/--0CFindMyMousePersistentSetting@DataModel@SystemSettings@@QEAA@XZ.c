/*
 * XREFs of ??0CFindMyMousePersistentSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B4E54
 * Callers:
 *     ??$Make@VCFindMyMousePersistentSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFindMyMousePersistentSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800B3958 (--$Make@VCFindMyMousePersistentSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-A.c)
 * Callees:
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18004661C (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x180093E2C (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800990FC (-Register@-$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CFindMyMousePersistentSetting::CFindMyMousePersistentSetting(
        RTL_SRWLOCK *this)
{
  SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False(this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(&this[26].Ptr);
  this->Ptr = &SystemSettings::DataModel::CFindMyMousePersistentSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[26].Ptr = &SystemSettings::MultiTasking::MultiTaskingSgUpdate::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
    (char *)&off_1803F65B0,
    (__int64)&this[26]);
  return this;
}
