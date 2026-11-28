/*
 * XREFs of ??0TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x18010E294
 * Callers:
 *     ?CreateInstance@TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18010E380 (-CreateInstance@TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@SAJPEBUSe.c)
 * Callees:
 *     ??0CDataSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180093F04 (--0CDataSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@AEAY01$$CBGH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@12@$$QEAH0$$QEA_NAEBU_GUID@@AEAY01$$CBG0@Z @ 0x180108DA0 (--$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@AEAY01$$CBGH@Details@.c)
 */

SystemSettings::NotificationsDataModel::TouchKeyboardSystemIconListItem *__fastcall SystemSettings::NotificationsDataModel::TouchKeyboardSystemIconListItem::TouchKeyboardSystemIconListItem(
        SystemSettings::NotificationsDataModel::TouchKeyboardSystemIconListItem *this)
{
  const CHAR *v2; // rdx
  char v3; // di
  char v5; // [rsp+60h] [rbp+8h] BYREF
  int v6; // [rsp+68h] [rbp+10h] BYREF
  int v7; // [rsp+70h] [rbp+18h] BYREF
  int v8; // [rsp+78h] [rbp+20h] BYREF

  SystemSettings::DataModel::CDataSetting::CDataSetting(this);
  v6 = 434;
  *(_QWORD *)this = &SystemSettings::NotificationsDataModel::TouchKeyboardSystemIconListItem::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::NotificationsDataModel::TouchKeyboardSystemIconListItem::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::NotificationsDataModel::TouchKeyboardSystemIconListItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::NotificationsDataModel::TouchKeyboardSystemIconListItem::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v3 = 0;
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY) || SHWindowsPolicy(&POLID_NoSetTaskbar, v2) )
    v3 = 1;
  v5 = v3;
  v7 = 11;
  v8 = 420;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &,unsigned short const (&)[2],int>(
    (_QWORD *)this + 26,
    &v8,
    &v7,
    &v5,
    (__int128 *)&TRAYID_TouchKeyboard,
    (__int64)&unk_180361124,
    &v6);
  return this;
}
