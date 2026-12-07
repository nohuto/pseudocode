/*
 * XREFs of ??1MultiTaskingShowSnapGroupsInSwitchers@MultiTasking@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??_GMultiTaskingShowSnapGroupsInSwitchers@MultiTasking@SystemSettings@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAA@XZ
 *     ??1cloud_store@wil@@QEAA@XZ
 *     ?Unregister@?$CSingletonHelper@W4AeroSnapNotification@MultiTasking@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 */

void __fastcall SystemSettings::MultiTasking::MultiTaskingShowSnapGroupsInSwitchers::~MultiTaskingShowSnapGroupsInSwitchers(
        _RTL_CRITICAL_SECTION *this)
{
  this->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&SystemSettings::MultiTasking::MultiTaskingShowSnapGroupsInSwitchers::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *(_QWORD *)&this->LockCount = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this->OwningThread = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this->LockSemaphore = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this->SpinCount = (ULONG_PTR)&SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *(_QWORD *)&this[5].LockCount = &SystemSettings::MultiTasking::MultiTaskingShowSnapGroupsInSwitchers::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::MultiTasking::AeroSnapNotification>::Unregister(
    this,
    (RTL_SRWLOCK *)((unsigned __int64)&this[5].LockCount & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  wil::cloud_store::~cloud_store((wil::cloud_store *)&this[6]);
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((SystemSettings::DataModel::CSettingBase *)this);
}
