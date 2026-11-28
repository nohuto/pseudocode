/*
 * XREFs of ??0CActivationNonActivatedInstructions@DataModel@SystemSettings@@QEAA@XZ @ 0x180087074
 * Callers:
 *     ??$Make@VCActivationNonActivatedInstructions@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCActivationNonActivatedInstructions@DataModel@SystemSettings@@@12@XZ @ 0x180085180 (--$Make@VCActivationNonActivatedInstructions@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft.c)
 *     ??$Make@VCActivationTroubleshooterInstructions@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCActivationTroubleshooterInstructions@DataModel@SystemSettings@@@12@XZ @ 0x180085478 (--$Make@VCActivationTroubleshooterInstructions@DataModel@SystemSettings@@$$V@Details@WRL@Microso.c)
 * Callees:
 *     ??0CActivationBenefitMessage@DataModel@SystemSettings@@QEAA@XZ @ 0x180086CF0 (--0CActivationBenefitMessage@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CActivationNonActivatedInstructions *__fastcall SystemSettings::DataModel::CActivationNonActivatedInstructions::CActivationNonActivatedInstructions(
        SystemSettings::DataModel::CActivationNonActivatedInstructions *this)
{
  SystemSettings::DataModel::CActivationBenefitMessage::CActivationBenefitMessage(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CActivationNonActivatedInstructions::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCanLocateString::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::ContinuumSetting::WDIWarning::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CLocationOffString::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CActivationBenefitMessage::`vftable';
  return this;
}
