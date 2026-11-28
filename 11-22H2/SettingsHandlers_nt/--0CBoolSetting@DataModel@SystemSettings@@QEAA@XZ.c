/*
 * XREFs of ??0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180032E6C
 * Callers:
 *     ??0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180033C64 (--0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0?$CGenericAsyncHelper@VCBoolSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180052DD4 (--0-$CGenericAsyncHelper@VCBoolSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA.c)
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x18005309C (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ @ 0x180053108 (--0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VCHighContrastActiveSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCHighContrastActiveSetting@DataModel@SystemSettings@@@12@XZ @ 0x180066614 (--$Make@VCHighContrastActiveSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$.c)
 *     ??0CAccSPIBooleanSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18006BBFC (--0CAccSPIBooleanSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VCKeyboardUnderlineBooleanSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCKeyboardUnderlineBooleanSetting@DataModel@SystemSettings@@@12@XZ @ 0x18006F3CC (--$Make@VCKeyboardUnderlineBooleanSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@Y.c)
 *     ??0CSlowKeyBooleanSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18006F908 (--0CSlowKeyBooleanSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CInBoxATBoolStateSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18008020C (--0CInBoxATBoolStateSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VCAdvancedKeyboardOption@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAdvancedKeyboardOption@DataModel@SystemSettings@@@12@XZ @ 0x1800BD6FC (--$Make@VCAdvancedKeyboardOption@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$Com.c)
 *     ??$Make@VCAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800BEDFC (--$Make@VCAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-A.c)
 *     ??$Make@VCDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800BEED8 (--$Make@VCDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-A.c)
 *     ??0CKeyboardSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800BF050 (--0CKeyboardSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0VoiceTypingKeyEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1800BF0EC (--0VoiceTypingKeyEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@QEAA@XZ @ 0x1800EF468 (--0CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CQuickMachineRecoveryCloudRemediation@DataModel@SystemSettings@@QEAA@XZ @ 0x1800EF500 (--0CQuickMachineRecoveryCloudRemediation@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VCUATrackingEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCUATrackingEnabled@DataModel@SystemSettings@@@12@XZ @ 0x1801AF32C (--$Make@VCUATrackingEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@V.c)
 *     ??0CLocationSyncEnabledSetting2@DataModel@SystemSettings@@QEAA@XZ @ 0x1801DAF04 (--0CLocationSyncEnabledSetting2@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@QEAA@XZ @ 0x18002427C (--0-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@.c)
 */

SystemSettings::DataModel::CBoolSetting *__fastcall SystemSettings::DataModel::CBoolSetting::CBoolSetting(
        SystemSettings::DataModel::CBoolSetting *this)
{
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)this);
  *(_QWORD *)this = &SystemSettings::DataModel::CBoolSetting_True::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
