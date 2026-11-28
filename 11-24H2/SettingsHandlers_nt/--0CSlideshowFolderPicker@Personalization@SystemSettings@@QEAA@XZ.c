/*
 * XREFs of ??0CSlideshowFolderPicker@Personalization@SystemSettings@@QEAA@XZ @ 0x180185674
 * Callers:
 *     ??$Make@VCSlideshowFolderPicker@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSlideshowFolderPicker@Personalization@SystemSettings@@@12@XZ @ 0x180184F78 (--$Make@VCSlideshowFolderPicker@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV.c)
 * Callees:
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18004661C (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180075BE0 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18017FCE0 (-Register@-$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@.c)
 */

SystemSettings::Personalization::CSlideshowFolderPicker *__fastcall SystemSettings::Personalization::CSlideshowFolderPicker::CSlideshowFolderPicker(
        SystemSettings::Personalization::CSlideshowFolderPicker *this)
{
  __int64 v2; // rcx

  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback((_QWORD *)this + 27);
  *(_QWORD *)this = &SystemSettings::Personalization::CSlideshowFolderPicker::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 27) = &SystemSettings::Personalization::CSlideshowFolderPicker::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::Register(
    v2,
    (__int64)this + 216);
  return this;
}
