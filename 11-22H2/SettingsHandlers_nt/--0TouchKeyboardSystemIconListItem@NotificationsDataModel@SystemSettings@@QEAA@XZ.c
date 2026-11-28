/*
 * XREFs of ??0TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800B98C8
 * Callers:
 *     ?CreateInstance@TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1800B99C0 (-CreateInstance@TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@SAJPEBUSe.c)
 * Callees:
 *     ??0CDataSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180053174 (--0CDataSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@AEAY01$$CBGH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@12@$$QEAH0$$QEA_NAEBU_GUID@@AEAY01$$CBG0@Z @ 0x1800B7654 (--$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@AEAY01$$CBGH@Details@.c)
 */

SystemSettings::NotificationsDataModel::TouchKeyboardSystemIconListItem *__fastcall SystemSettings::NotificationsDataModel::TouchKeyboardSystemIconListItem::TouchKeyboardSystemIconListItem(
        SystemSettings::NotificationsDataModel::TouchKeyboardSystemIconListItem *this)
{
  const CHAR *v2; // rdx
  char v3; // di
  int v5; // [rsp+60h] [rbp+8h] BYREF
  __int64 v6; // [rsp+68h] [rbp+10h] BYREF
  int v7; // [rsp+70h] [rbp+18h] BYREF
  int v8; // [rsp+78h] [rbp+20h] BYREF

  SystemSettings::DataModel::CDataSetting::CDataSetting(this);
  LODWORD(v6) = 434;
  *(_QWORD *)this = &SystemSettings::NotificationsDataModel::TouchKeyboardSystemIconListItem::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::NotificationsDataModel::TouchKeyboardSystemIconListItem::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::NotificationsDataModel::TouchKeyboardSystemIconListItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::NotificationsDataModel::TouchKeyboardSystemIconListItem::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v3 = 0;
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY) || SHWindowsPolicy(&POLID_NoSetTaskbar, v2) )
    v3 = 1;
  LOBYTE(v5) = v3;
  v7 = 11;
  v8 = 420;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &,unsigned short const (&)[2],int>(
    (__int64 *)this + 26,
    (unsigned int *)&v8,
    (unsigned int *)&v7,
    (char *)&v5,
    &TRAYID_TouchKeyboard,
    (unsigned __int16 *)&word_1802EABA4,
    (unsigned int *)&v6);
  return this;
}
