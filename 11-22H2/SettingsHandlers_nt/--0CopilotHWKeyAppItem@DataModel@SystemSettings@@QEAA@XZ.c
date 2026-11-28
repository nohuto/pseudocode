/*
 * XREFs of ??0CopilotHWKeyAppItem@DataModel@SystemSettings@@QEAA@XZ @ 0x180160818
 * Callers:
 *     ??$MakeAndInitialize@VCopilotHWKeyAppItem@DataModel@SystemSettings@@V123@AEAUhstring@winrt@@AEAU45@AEAU45@AEAU45@@Details@WRL@Microsoft@@YAJPEAPEAVCopilotHWKeyAppItem@DataModel@SystemSettings@@AEAUhstring@winrt@@111@Z @ 0x18015F170 (--$MakeAndInitialize@VCopilotHWKeyAppItem@DataModel@SystemSettings@@V123@AEAUhstring@winrt@@AEAU.c)
 * Callees:
 *     ??0CSettingBase@DataModel@SystemSettings@@IEAA@XZ @ 0x1800247AC (--0CSettingBase@DataModel@SystemSettings@@IEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CopilotHWKeyAppItem::CopilotHWKeyAppItem(RTL_SRWLOCK *this)
{
  SystemSettings::DataModel::CSettingBase::CSettingBase(this);
  this->Ptr = &SystemSettings::DataModel::CopilotHWKeyAppItem::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::DataModel::CSettingBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CopilotHWKeyAppItem::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::CopilotHWKeyAppItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::DataModel::CopilotHWKeyAppItem::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::DataModel::CMagnifierLensSizeSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[20].Ptr = 0LL;
  this[21].Ptr = 0LL;
  this[22].Ptr = 0LL;
  this[23].Ptr = 0LL;
  return this;
}
