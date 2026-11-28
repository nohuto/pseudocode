/*
 * XREFs of ??1MultiTaskingShowSnapGroupsInSwitchers@MultiTasking@SystemSettings@@UEAA@XZ @ 0x1801C574C
 * Callers:
 *     ??_GMultiTaskingShowSnapGroupsInSwitchers@MultiTasking@SystemSettings@@UEAAPEAXI@Z @ 0x1801C67C0 (--_GMultiTaskingShowSnapGroupsInSwitchers@MultiTasking@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800284D8 (-Unregister@-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x18005FCD8 (--1cloud_store@wil@@QEAA@XZ.c)
 */

void __fastcall SystemSettings::MultiTasking::MultiTaskingShowSnapGroupsInSwitchers::~MultiTaskingShowSnapGroupsInSwitchers(
        SystemSettings::MultiTasking::MultiTaskingShowSnapGroupsInSwitchers *this)
{
  *(_QWORD *)this = &SystemSettings::MultiTasking::MultiTaskingShowSnapGroupsInSwitchers::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::MultiTasking::MultiTaskingSgUpdate::`vftable';
  SystemSettings::DataModel::CSingletonHelper<bool>::Unregister(
    (__int64)SystemSettings::MultiTasking::g_AeroSnapSingleton,
    (RTL_SRWLOCK *)(((unsigned __int64)this + 208) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  wil::cloud_store::~cloud_store((SystemSettings::MultiTasking::MultiTaskingShowSnapGroupsInSwitchers *)((char *)this + 240));
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
