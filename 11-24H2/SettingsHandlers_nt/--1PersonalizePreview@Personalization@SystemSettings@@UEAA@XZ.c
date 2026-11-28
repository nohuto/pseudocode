/*
 * XREFs of ??1PersonalizePreview@Personalization@SystemSettings@@UEAA@XZ @ 0x1801B84E4
 * Callers:
 *     ??_GPersonalizePreview@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801B87B0 (--_GPersonalizePreview@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E7B8 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ?Unregister@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18016A520 (-Unregister@-$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataMod.c)
 *     ?Unregister@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180176380 (-Unregister@-$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@Sy.c)
 *     ??1?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ @ 0x1801B8354 (--1-$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ.c)
 */

void __fastcall SystemSettings::Personalization::PersonalizePreview::~PersonalizePreview(
        SystemSettings::Personalization::PersonalizePreview *this)
{
  unsigned __int64 v2; // rbx
  _RTL_CRITICAL_SECTION *v3; // rcx
  _RTL_CRITICAL_SECTION *v4; // rcx

  *(_QWORD *)this = &SystemSettings::Personalization::PersonalizePreview::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v2 = (unsigned __int64)this + 208;
  *((_QWORD *)this + 26) = &SystemSettings::Personalization::PersonalizePreview::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::CCallback'};
  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 240);
  v3->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&SystemSettings::Personalization::PersonalizePreview::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback'};
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::Unregister(
    v3,
    (RTL_SRWLOCK *)((unsigned __int64)v3 & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::Unregister(
    v4,
    (RTL_SRWLOCK *)(v2 & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((SystemSettings::Personalization::PersonalizePreview *)((char *)this + 360));
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((SystemSettings::Personalization::PersonalizePreview *)((char *)this + 344));
  std::wstring::_Tidy_deallocate((void **)this + 39);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 37);
  std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::~_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>((_QWORD *)this + 35);
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
