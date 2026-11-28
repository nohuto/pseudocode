/*
 * XREFs of ??1MultiTaskingShowSnapGroupsInSwitchers@MultiTasking@SystemSettings@@UEAA@XZ @ 0x180220DF8
 * Callers:
 *     ??_GMultiTaskingShowSnapGroupsInSwitchers@MultiTasking@SystemSettings@@UEAAPEAXI@Z @ 0x180221E60 (--_GMultiTaskingShowSnapGroupsInSwitchers@MultiTasking@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x180043148 (--1cloud_store@wil@@QEAA@XZ.c)
 *     ?Unregister@?$CSingletonHelper@W4AeroSnapNotification@MultiTasking@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18022543C (-Unregister@-$CSingletonHelper@W4AeroSnapNotification@MultiTasking@SystemSettings@@@DataModel@Sy.c)
 */

void __fastcall SystemSettings::MultiTasking::MultiTaskingShowSnapGroupsInSwitchers::~MultiTaskingShowSnapGroupsInSwitchers(
        SystemSettings::MultiTasking::MultiTaskingShowSnapGroupsInSwitchers *this)
{
  *(_QWORD *)this = &SystemSettings::MultiTasking::MultiTaskingShowSnapGroupsInSwitchers::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::MultiTasking::MultiTaskingShowSnapGroupsInSwitchers::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::MultiTasking::AeroSnapNotification>::Unregister(
    this,
    ((unsigned __int64)this + 208) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  wil::cloud_store::~cloud_store((SystemSettings::MultiTasking::MultiTaskingShowSnapGroupsInSwitchers *)((char *)this + 240));
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
