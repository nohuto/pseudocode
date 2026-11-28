/*
 * XREFs of ??0MultiTaskingAeroSnap@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801C4930
 * Callers:
 *     ??$Make@VMultiTaskingAeroSnap@MultiTasking@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VMultiTaskingAeroSnap@MultiTasking@SystemSettings@@@12@XZ @ 0x1801BF844 (--$Make@VMultiTaskingAeroSnap@MultiTasking@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$Com.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800273BC (-Register@-$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x18005309C (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@II@Z @ 0x18005EC3C (--0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOption.c)
 *     ?RefreshConfiguration@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJXZ @ 0x1801C8700 (-RefreshConfiguration@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
SystemSettings::MultiTasking::MultiTaskingAeroSnap *__fastcall SystemSettings::MultiTasking::MultiTaskingAeroSnap::MultiTaskingAeroSnap(
        SystemSettings::MultiTasking::MultiTaskingAeroSnap *this)
{
  SystemSettings::MultiTasking::AeroSnapSingleton *v2; // rcx

  SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False(this);
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 28) = (char *)this + 216;
  *((_QWORD *)this + 27) = (char *)this + 216;
  *(_QWORD *)this = &SystemSettings::MultiTasking::MultiTaskingAeroSnap::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::CDPDataModel::FixMsa::`vftable';
  wil::cloud_store::cloud_store((__int64)this + 240);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
    (char *)SystemSettings::MultiTasking::g_AeroSnapSingleton,
    (__int64)this + 208);
  SystemSettings::MultiTasking::AeroSnapSingleton::RefreshConfiguration(v2);
  return this;
}
