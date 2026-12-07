/*
 * XREFs of ??0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$Make@VCAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@@12@XZ
 *     ??$Make@VCDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@@12@XZ
 *     ??$Make@VCHighContrastShortcutNotifySetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCHighContrastShortcutNotifySetting@DataModel@SystemSettings@@@12@XZ
 *     ??$Make@VCHighContrastShortcutPlaySoundSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCHighContrastShortcutPlaySoundSetting@DataModel@SystemSettings@@@12@XZ
 *     ??$Make@VCHighContrastShortcutSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCHighContrastShortcutSetting@DataModel@SystemSettings@@@12@XZ
 *     ??$Make@VCUATrackingEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCUATrackingEnabled@DataModel@SystemSettings@@@12@XZ
 *     ??0?$CGenericAsyncHelper@VCBoolSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CAccSPIBooleanSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CAdvancedKeyboardOption@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CHighContrastActiveSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CInBoxATBoolStateSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CKeyboardSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CKeyboardUnderlineBooleanSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CLocationSyncEnabledSetting2@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CPITRToggle@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CQuickMachineRecoveryCloudRemediation@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CSlowKeyBooleanSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0VoiceTypingKeyEnabled@DataModel@SystemSettings@@QEAA@XZ
 * Callees:
 *     ??0CSettingBase@DataModel@SystemSettings@@IEAA@XZ
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CBoolSetting::CBoolSetting(RTL_SRWLOCK *this)
{
  SystemSettings::DataModel::CSettingBase::CSettingBase(this);
  LODWORD(this[20].Ptr) = 0;
  BYTE4(this[20].Ptr) = 0;
  this[21].Ptr = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  this[22].Ptr = 0LL;
  this->Ptr = &SystemSettings::DataModel::CDataSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  LODWORD(this[23].Ptr) = 0;
  this[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[24].Ptr = 0LL;
  InitializeSRWLock(this + 25);
  this->Ptr = &SystemSettings::DataModel::CBoolSetting_True::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
