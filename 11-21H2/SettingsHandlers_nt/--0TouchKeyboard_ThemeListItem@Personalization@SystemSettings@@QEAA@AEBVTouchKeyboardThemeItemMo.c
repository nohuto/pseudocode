/*
 * XREFs of ??0TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@QEAA@AEBVTouchKeyboardThemeItemModel@12@@Z @ 0x18013DD20
 * Callers:
 *     ??$Make@VTouchKeyboard_ThemeListItem@Personalization@SystemSettings@@AEAVTouchKeyboardThemeItemModel@23@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTouchKeyboard_ThemeListItem@Personalization@SystemSettings@@@12@AEAVTouchKeyboardThemeItemModel@Personalization@SystemSettings@@@Z @ 0x18013DA40 (--$Make@VTouchKeyboard_ThemeListItem@Personalization@SystemSettings@@AEAVTouchKeyboardThemeItemM.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18002AEF8 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18013B340 (-Register@-$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettin.c)
 *     ?Register@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801406BC (-Register@-$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataMo.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::Personalization::TouchKeyboard_ThemeListItem *__fastcall SystemSettings::Personalization::TouchKeyboard_ThemeListItem::TouchKeyboard_ThemeListItem(
        SystemSettings::Personalization::TouchKeyboard_ThemeListItem *this,
        const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *a2)
{
  __int64 v4; // rcx

  SystemSettings::DataModel::CActionSetting::CActionSetting((RTL_SRWLOCK *)this);
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 29) = (char *)this + 224;
  *((_QWORD *)this + 28) = (char *)this + 224;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 33) = (char *)this + 256;
  *((_QWORD *)this + 32) = (char *)this + 256;
  *(_QWORD *)this = &SystemSettings::Personalization::TouchKeyboard_ThemeListItem::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Personalization::TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 27) = &SystemSettings::Personalization::TouchKeyboard_ThemeListItem::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CCallback'};
  *((_QWORD *)this + 31) = &SystemSettings::Personalization::TouchKeyboard_ThemeListItem::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::CCallback'};
  *(_OWORD *)((char *)this + 280) = *(_OWORD *)a2;
  *(_OWORD *)((char *)this + 296) = *((_OWORD *)a2 + 1);
  *(_OWORD *)((char *)this + 312) = *((_OWORD *)a2 + 2);
  *(_OWORD *)((char *)this + 328) = *((_OWORD *)a2 + 3);
  *(_OWORD *)((char *)this + 344) = *((_OWORD *)a2 + 4);
  *(_OWORD *)((char *)this + 360) = *((_OWORD *)a2 + 5);
  *(_OWORD *)((char *)this + 376) = *((_OWORD *)a2 + 6);
  *(_OWORD *)((char *)this + 392) = *((_OWORD *)a2 + 7);
  *(_OWORD *)((char *)this + 408) = *((_OWORD *)a2 + 8);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::Register(128LL);
  if ( *((_DWORD *)this + 70) == SystemSettings::Personalization::c_customThemeIndex )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::Register(
      v4,
      (__int64)this + 248);
  return this;
}
