/*
 * XREFs of ??0CInBoxATBoolStateSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800DEEBC
 * Callers:
 *     ??$Make@VCInboxATRunningStateSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInboxATRunningStateSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800926B0 (--$Make@VCInboxATRunningStateSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-.c)
 *     ??0?$CGetValueAsyncHelper@VCInBoxATBoolStateSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180093B28 (--0-$CGetValueAsyncHelper@VCInBoxATBoolStateSetting@DataModel@SystemSettings@@@DataModel@SystemS.c)
 *     ??0CInBoxATRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800A30B4 (--0CInBoxATRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VCNarratorHomeRegBoolSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNarratorHomeRegBoolSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800CEEE0 (--$Make@VCNarratorHomeRegBoolSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-.c)
 *     ??0CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800DF138 (--0CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18004661C (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 *     ??0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180059978 (--0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CInBoxATBoolStateSetting::CInBoxATBoolStateSetting(
        RTL_SRWLOCK *this)
{
  SystemSettings::DataModel::CBoolSetting::CBoolSetting(this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(&this[26].Ptr);
  this->Ptr = &SystemSettings::DataModel::CInBoxATBoolStateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[26].Ptr = &SystemSettings::DataModel::CInBoxATBoolStateSetting::`vftable';
  LOWORD(this[30].Ptr) = 0;
  return this;
}
