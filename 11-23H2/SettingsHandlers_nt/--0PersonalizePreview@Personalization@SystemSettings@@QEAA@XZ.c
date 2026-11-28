/*
 * XREFs of ??0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ @ 0x18015ACE8
 * Callers:
 *     ??$Make@VPersonalizePreview@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VPersonalizePreview@Personalization@SystemSettings@@@12@XZ @ 0x18015A8D8 (--$Make@VPersonalizePreview@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$Co.c)
 * Callees:
 *     ??0CDataSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180053174 (--0CDataSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18010DB48 (-Register@-$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel.c)
 *     ?Register@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18011EE7C (-Register@-$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@Syst.c)
 *     ??1?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ @ 0x18015AEFC (--1-$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ.c)
 *     _anonymous_namespace_::InitDesktopWallpaperHelperAsync @ 0x18015C84C (_anonymous_namespace_--InitDesktopWallpaperHelperAsync.c)
 *     ?_Move_from@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXAEAV12@@Z @ 0x18015D594 (-_Move_from@-$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAX.c)
 */

// Hidden C++ exception states: #wind=7
SystemSettings::Personalization::PersonalizePreview *__fastcall SystemSettings::Personalization::PersonalizePreview::PersonalizePreview(
        SystemSettings::Personalization::PersonalizePreview *this)
{
  __int64 inited; // rax
  _RTL_CRITICAL_SECTION *v3; // rcx
  _RTL_CRITICAL_SECTION *v4; // rcx
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF

  SystemSettings::DataModel::CDataSetting::CDataSetting(this);
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 28) = (char *)this + 216;
  *((_QWORD *)this + 27) = (char *)this + 216;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 32) = (char *)this + 248;
  *((_QWORD *)this + 31) = (char *)this + 248;
  *(_QWORD *)this = &SystemSettings::Personalization::PersonalizePreview::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::Personalization::PersonalizePreview::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::CCallback'};
  *((_QWORD *)this + 30) = &SystemSettings::Personalization::PersonalizePreview::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback'};
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_BYTE *)this + 288) = 0;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 42) = 7LL;
  *((_WORD *)this + 156) = 0;
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  *((_QWORD *)this + 45) = 0LL;
  inited = anonymous_namespace_::InitDesktopWallpaperHelperAsync(v6);
  std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::_Move_from((char *)this + 280, inited);
  std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::~_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>(v6);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::Register(
    v3,
    (__int64)this + 208);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::Register(
    v4,
    (__int64)this + 240);
  return this;
}
