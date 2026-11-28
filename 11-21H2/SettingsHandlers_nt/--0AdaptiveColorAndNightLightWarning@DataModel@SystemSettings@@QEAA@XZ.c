/*
 * XREFs of ??0AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@QEAA@XZ @ 0x18005ACA0
 * Callers:
 *     ??$Make@VAdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VAdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@@12@XZ @ 0x180057848 (--$Make@VAdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@.c)
 * Callees:
 *     ??0?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@QEAA@XZ @ 0x18001FD38 (--0-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@@Z @ 0x18005B5D4 (--0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOption.c)
 *     ?GetIsAdaptiveColorOn@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAJXZ @ 0x18005F0D8 (-GetIsAdaptiveColorOn@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?LoadCloudStoreData@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAXXZ @ 0x18005F94C (-LoadCloudStoreData@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=7
SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *__fastcall SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::AdaptiveColorAndNightLightWarning(
        SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *this)
{
  int IsAdaptiveColorOn; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)this);
  *(_QWORD *)this = &SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 7LL;
  *((_WORD *)this + 104) = 0;
  std::wstring::assign(
    (char **)this + 26,
    L"ColorFilteringAdaptiveColorAndNightLightWarnings_AdaptiveColorDisplayString",
    0x4BuLL);
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 7LL;
  *((_WORD *)this + 120) = 0;
  std::wstring::assign(
    (char **)this + 30,
    L"ColorFilteringAdaptiveColorAndNightLightWarnings_NightLightDisplayString",
    0x48uLL);
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 7LL;
  *((_WORD *)this + 136) = 0;
  std::wstring::assign(
    (char **)this + 34,
    L"ColorFilteringAdaptiveColorAndNightLightWarnings_AdaptiveColorAndNightLightDisplayString",
    0x58uLL);
  *((_BYTE *)this + 304) = 0;
  wil::cloud_store::cloud_store((char *)this + 312);
  *((_DWORD *)this + 88) = 256;
  *(_QWORD *)((char *)this + 356) = 262144000LL;
  *((_WORD *)this + 182) = 0;
  *((_QWORD *)this + 47) = 0LL;
  *((_WORD *)this + 192) = 1;
  *((_BYTE *)this + 386) = 1;
  *((_QWORD *)this + 49) = 1LL;
  *((_QWORD *)this + 50) = 0LL;
  *((_BYTE *)this + 408) = 1;
  *((_QWORD *)this + 53) = 0LL;
  *((_WORD *)this + 216) = 1;
  *((_BYTE *)this + 434) = 1;
  SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData(this);
  IsAdaptiveColorOn = SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::GetIsAdaptiveColorOn(this);
  if ( IsAdaptiveColorOn < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x6C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
      (const char *)(unsigned int)IsAdaptiveColorOn);
  return this;
}
