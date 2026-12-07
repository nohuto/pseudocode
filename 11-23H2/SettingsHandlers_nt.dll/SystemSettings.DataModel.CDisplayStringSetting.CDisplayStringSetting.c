/*
 * XREFs of ??0CDisplayStringSetting@DataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$Make@VCCanLocateString@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCanLocateString@DataModel@SystemSettings@@@12@XZ
 *     ??$Make@VCDirectAccessMultisiteStatus@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDirectAccessMultisiteStatus@DataModel@SystemSettings@@@12@XZ
 *     ??$Make@VCDomainUserNoPolicyString@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDomainUserNoPolicyString@DataModel@SystemSettings@@@12@XZ
 *     ??$Make@VCFindMyPenDescriptionHandler@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFindMyPenDescriptionHandler@DataModel@SystemSettings@@@12@XZ
 *     ??$Make@VCLocationOffString@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLocationOffString@DataModel@SystemSettings@@@12@XZ
 *     ??$Make@VCPolicySetString@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPolicySetString@DataModel@SystemSettings@@@12@XZ
 *     ??$Make@VCPrimaryMsaAdminNoPolicyString@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPrimaryMsaAdminNoPolicyString@DataModel@SystemSettings@@@12@XZ
 *     ??$Make@VCPrimaryMsaNonAdminNoPolicyString@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPrimaryMsaNonAdminNoPolicyString@DataModel@SystemSettings@@@12@XZ
 *     ??$Make@VCPrivacyPersonalizationDataUsageExplanationText@SpeechPrivacy@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPrivacyPersonalizationDataUsageExplanationText@SpeechPrivacy@SystemSettings@@@12@XZ
 *     ??$Make@VDescription@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDescription@ContinuumSetting@SystemSettings@@@12@XZ
 *     ??$Make@VDisableTextWarning@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDisableTextWarning@ContinuumSetting@SystemSettings@@@12@XZ
 *     ??$Make@VUndeterminedWarning@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VUndeterminedWarning@ContinuumSetting@SystemSettings@@@12@XZ
 *     ??$Make@VWDIWarning@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VWDIWarning@ContinuumSetting@SystemSettings@@@12@XZ
 *     ??0CActivationBenefitMessage@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CActivationDescription@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CActivationSupportActivateInstructions@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CAltActivationInstructions@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@QEAA@XZ
 *     ??0CDateTimeStatusSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CInputTouchPadMouseConnectionStatus@Input@SystemSettings@@QEAA@XZ
 *     ??0CLastProductKeySetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CMagnifierTrackingInfoText@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CPCSystemActivationLink@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CPCSystemProUpgradeMessage@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CPCSystemRegistrationMessage@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CSlideshowErrorMessage@Personalization@SystemSettings@@QEAA@XZ
 *     ??0CSModeDisplayStringSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CTokenError@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CUpdateKeyHeader@DataModel@SystemSettings@@QEAA@XZ
 *     ??0LockScreenWidgetsWarning@Personalization@SystemSettings@@QEAA@XZ
 *     ??0RelatedSettingsSubHeader@ContinuumSetting@SystemSettings@@QEAA@XZ
 *     ??0RenamePCNameToUserFriendlyName@ContinuumSetting@SystemSettings@@QEAA@XZ
 *     ??0TextInput_AumidWarningInfoBar@Personalization@SystemSettings@@QEAA@XZ
 * Callees:
 *     ??0?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@QEAA@XZ
 */

SystemSettings::DataModel::CDisplayStringSetting *__fastcall SystemSettings::DataModel::CDisplayStringSetting::CDisplayStringSetting(
        SystemSettings::DataModel::CDisplayStringSetting *this)
{
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)this);
  *(_QWORD *)this = &SystemSettings::DataModel::CDisplayStringSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCanLocateString::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::ContinuumSetting::WDIWarning::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CLocationOffString::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
