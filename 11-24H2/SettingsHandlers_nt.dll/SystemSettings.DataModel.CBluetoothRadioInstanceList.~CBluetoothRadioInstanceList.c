/*
 * XREFs of ??1CBluetoothRadioInstanceList@DataModel@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??_GCBluetoothRadioInstanceList@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callees:
 *     ??1CRadioInstanceListBase@DataModel@SystemSettings@@UEAA@XZ
 *     ?Unregister@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 */

void __fastcall SystemSettings::DataModel::CBluetoothRadioInstanceList::~CBluetoothRadioInstanceList(
        _RTL_CRITICAL_SECTION *this)
{
  this->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&SystemSettings::DataModel::CBluetoothRadioInstanceList::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *(_QWORD *)&this->LockCount = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this->OwningThread = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this->LockSemaphore = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this->SpinCount = (ULONG_PTR)&SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *(_QWORD *)&this[5].LockCount = &SystemSettings::DataModel::CBluetoothRadioInstanceList::`vftable';
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::Unregister(
    this,
    (RTL_SRWLOCK *)((unsigned __int64)&this[5].LockCount & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  SystemSettings::DataModel::CRadioInstanceListBase::~CRadioInstanceListBase((SystemSettings::DataModel::CRadioInstanceListBase *)this);
}
