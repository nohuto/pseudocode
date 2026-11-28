/*
 * XREFs of ??1TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@UEAA@XZ @ 0x18013E1EC
 * Callers:
 *     ??_ETouchKeyboard_ThemeListItem@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18013E420 (--_ETouchKeyboard_ThemeListItem@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18013CBA4 (-Unregister@-$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSett.c)
 *     ?Unregister@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180140CFC (-Unregister@-$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@Data.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::TouchKeyboard_ThemeListItem::~TouchKeyboard_ThemeListItem(
        SystemSettings::Personalization::TouchKeyboard_ThemeListItem *this)
{
  RTL_SRWLOCK *v2; // rdi
  __int64 v3; // rdx
  _RTL_CRITICAL_SECTION *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx

  *(_QWORD *)this = &SystemSettings::Personalization::TouchKeyboard_ThemeListItem::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Personalization::TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 27) = &SystemSettings::Personalization::TouchKeyboard_ThemeListItem::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback'};
  v2 = (RTL_SRWLOCK *)((char *)this + 248);
  *((_QWORD *)this + 31) = &SystemSettings::Personalization::TouchKeyboard_ThemeListItem::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::CCallback'};
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::Unregister(
    this,
    (char *)this + 216);
  if ( *((_DWORD *)this + 70) == SystemSettings::Personalization::c_customThemeIndex )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::Unregister(
      v4,
      v2);
  v7 = *((_QWORD *)this + 26);
  if ( v7 )
  {
    *((_QWORD *)this + 26) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(
    this,
    v3,
    v5,
    v6);
}
