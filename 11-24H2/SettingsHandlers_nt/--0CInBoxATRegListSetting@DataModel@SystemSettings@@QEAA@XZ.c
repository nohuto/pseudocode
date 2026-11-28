/*
 * XREFs of ??0CInBoxATRegListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800DEFDC
 * Callers:
 *     ??$Make@VMagnifierModifierKeySetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VMagnifierModifierKeySetting@DataModel@SystemSettings@@@12@XZ @ 0x1800C3580 (--$Make@VMagnifierModifierKeySetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-.c)
 *     ??$Make@VMagnifierViewKeySetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VMagnifierViewKeySetting@DataModel@SystemSettings@@@12@XZ @ 0x1800C36F4 (--$Make@VMagnifierViewKeySetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$Com.c)
 *     ??$Make@VMagnifierZoomIncrementKeySetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VMagnifierZoomIncrementKeySetting@DataModel@SystemSettings@@@12@XZ @ 0x1800C37E0 (--$Make@VMagnifierZoomIncrementKeySetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@Y.c)
 *     ??0CMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C4F24 (--0CMagnifierFullScreenTrackingSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0MagnifierLockViewShortcutSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C55D8 (--0MagnifierLockViewShortcutSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0MagnifierTextInsertionPointTrackingSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C5714 (--0MagnifierTextInsertionPointTrackingSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VCInBoxATRegListSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInBoxATRegListSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800CEBCC (--$Make@VCInBoxATRegListSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComP.c)
 *     ??$Make@VCNarratorKeyboardLayoutSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNarratorKeyboardLayoutSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800CEFCC (--$Make@VCNarratorKeyboardLayoutSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-.c)
 *     ??$Make@VCNarratorUserVerbositySetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNarratorUserVerbositySetting@DataModel@SystemSettings@@@12@XZ @ 0x1800CF82C (--$Make@VCNarratorUserVerbositySetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-A.c)
 *     ??0CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D0290 (--0CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CNarratorKeyboardModifierSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D0374 (--0CNarratorKeyboardModifierSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18004661C (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 *     ??0CListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800766B0 (--0CListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CInBoxATRegListSetting *__fastcall SystemSettings::DataModel::CInBoxATRegListSetting::CInBoxATRegListSetting(
        SystemSettings::DataModel::CInBoxATRegListSetting *this)
{
  SystemSettings::DataModel::CListSetting::CListSetting(this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback((_QWORD *)this + 26);
  *(_QWORD *)this = &SystemSettings::DataModel::CInBoxATRegListSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::`vftable'{for `SystemSettings::DataModel::CInBoxATRegListSetting'};
  *((_BYTE *)this + 240) = 0;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  return this;
}
