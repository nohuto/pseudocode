/*
 * XREFs of ??0CDwordRangeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18002474C
 * Callers:
 *     ??0AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@QEAA@PEAVAccessibleAudioControlSettingState@12@@Z @ 0x1800244F4 (--0AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@QEAA@PEAVAccessibleAudioContro.c)
 *     ??$Make@VCCursorThicknessSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCursorThicknessSetting@DataModel@SystemSettings@@@12@XZ @ 0x180051DB4 (--$Make@VCCursorThicknessSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$Com.c)
 *     ??0CMouseKeyRangeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18006BD18 (--0CMouseKeyRangeSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CursorSizeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18006BEA0 (--0CursorSizeSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CNarratorPitchSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800769D8 (--0CNarratorPitchSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CNarratorSpeedSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180076C18 (--0CNarratorSpeedSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CNarratorVolumeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180076E30 (--0CNarratorVolumeSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180080298 (--0CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VCTextToSpeechSpeedSetting@Speech@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTextToSpeechSpeedSetting@Speech@SystemSettings@@@12@XZ @ 0x1800C4D88 (--$Make@VCTextToSpeechSpeedSetting@Speech@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComP.c)
 *     ??0TouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@QEAA@XZ @ 0x1801613B4 (--0TouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0TextInput_CustomTheme_BackgroundPicture_ImageBrightness@Personalization@SystemSettings@@QEAA@XZ @ 0x1801711B0 (--0TextInput_CustomTheme_BackgroundPicture_ImageBrightness@Personalization@SystemSettings@@QEAA@.c)
 *     ??0TextInput_CustomTheme_CHSIME_ImageBrightness@Personalization@SystemSettings@@QEAA@XZ @ 0x180171540 (--0TextInput_CustomTheme_CHSIME_ImageBrightness@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0TextInput_CustomTheme_TouchKeyboard_KeyBackgroundTransparency@Personalization@SystemSettings@@QEAA@XZ @ 0x180171A2C (--0TextInput_CustomTheme_TouchKeyboard_KeyBackgroundTransparency@Personalization@SystemSettings@.c)
 *     ??0CInputTouchPadFeedbackIntensity@Input@SystemSettings@@QEAA@XZ @ 0x1801A1C20 (--0CInputTouchPadFeedbackIntensity@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadSetCursorSpeed@Input@SystemSettings@@QEAA@XZ @ 0x1801A2088 (--0CInputTouchPadSetCursorSpeed@Input@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@QEAA@XZ @ 0x18002427C (--0-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@.c)
 */

SystemSettings::DataModel::CDwordRangeSetting *__fastcall SystemSettings::DataModel::CDwordRangeSetting::CDwordRangeSetting(
        SystemSettings::DataModel::CDwordRangeSetting *this)
{
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)this);
  *(_QWORD *)this = &SystemSettings::DataModel::CDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
