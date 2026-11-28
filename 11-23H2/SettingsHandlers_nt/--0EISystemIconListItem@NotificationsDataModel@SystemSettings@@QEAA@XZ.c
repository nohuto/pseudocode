/*
 * XREFs of ??0EISystemIconListItem@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800B01B0
 * Callers:
 *     ??$Make@VEISystemIconListItem@NotificationsDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VEISystemIconListItem@NotificationsDataModel@SystemSettings@@@12@XZ @ 0x1800AB55C (--$Make@VEISystemIconListItem@NotificationsDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@.c)
 * Callees:
 *     ??0CDataSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180053174 (--0CDataSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@PEBGH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTrayScaInfo@NotificationsDataModel@SystemSettings@@@12@$$QEAH0$$QEA_NAEBU_GUID@@$$QEAPEBG0@Z @ 0x1800AB5DC (--$Make@VTrayScaInfo@NotificationsDataModel@SystemSettings@@HH_NAEBU_GUID@@PEBGH@Details@WRL@Mic.c)
 *     ?SetRegistryValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@AEAAJPEAUHKEY__@@K@Z @ 0x1800B37A4 (-SetRegistryValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@AEAAJPEAUHKEY__@@K.c)
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_EID@@@details@wil@@QEAA?AW4Variant_EID@@W4VariantReportingKind@3@_N@Z @ 0x1800B4E54 (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_EID@@@details@wil@@QEAA-AW4Varia.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::NotificationsDataModel::EISystemIconListItem *__fastcall SystemSettings::NotificationsDataModel::EISystemIconListItem::EISystemIconListItem(
        SystemSettings::NotificationsDataModel::EISystemIconListItem *this)
{
  char Variant; // al
  const unsigned __int16 *v3; // rax
  const CHAR *v4; // rdx
  BOOL v5; // eax
  int *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  HKEY v10; // rdx
  SystemSettings::NotificationsDataModel::EISystemIconListItem *v11; // rcx
  int phkResult; // [rsp+20h] [rbp-48h]
  unsigned int v14; // [rsp+40h] [rbp-28h] BYREF
  __int64 v15; // [rsp+48h] [rbp-20h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-18h] BYREF
  const unsigned __int16 *v17; // [rsp+58h] [rbp-10h] BYREF
  SystemSettings::NotificationsDataModel::EISystemIconListItem *cbData; // [rsp+80h] [rbp+18h] BYREF
  int Data; // [rsp+88h] [rbp+20h] BYREF
  unsigned int v20; // [rsp+90h] [rbp+28h] BYREF
  unsigned int v21; // [rsp+98h] [rbp+30h] BYREF

  cbData = this;
  SystemSettings::DataModel::CDataSetting::CDataSetting(this);
  *(_QWORD *)this = &SystemSettings::NotificationsDataModel::EISystemIconListItem::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::NotificationsDataModel::EISystemIconListItem::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::NotificationsDataModel::EISystemIconListItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::NotificationsDataModel::EISystemIconListItem::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = 0LL;
  v20 = 439;
  Variant = wil::details::FeatureImpl<__WilFeatureTraits_Feature_EID>::__private_GetVariant(&`wil::Feature<__WilFeatureTraits_Feature_EID>::GetImpl'::`2'::impl);
  switch ( Variant )
  {
    case 1:
      goto LABEL_8;
    case 2:
      v3 = (const unsigned __int16 *)&unk_1802E9698;
      goto LABEL_9;
    case 3:
      v3 = (const unsigned __int16 *)&unk_1802E969C;
      goto LABEL_9;
  }
  if ( Variant != 4 )
  {
LABEL_8:
    v3 = (const unsigned __int16 *)&unk_1802E94B8;
    goto LABEL_9;
  }
  v3 = (const unsigned __int16 *)&unk_1802E96A0;
LABEL_9:
  v17 = v3;
  if ( SHRestricted(REST_NOTRAYITEMSDISPLAY) || (v5 = SHWindowsPolicy(&POLID_NoSetTaskbar, v4)) )
    LOBYTE(v5) = 1;
  LOBYTE(Data) = v5;
  v21 = 17;
  v14 = 438;
  v6 = (int *)Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::TrayScaInfo,int,int,bool,_GUID const &,unsigned short const *,int>(
                &v15,
                &v14,
                &v21,
                (char *)&Data,
                phkResult,
                &v17,
                &v20);
  v7 = 0LL;
  if ( &Data != v6 )
  {
    v7 = *(_QWORD *)v6;
    *(_QWORD *)v6 = 0LL;
  }
  v8 = *((_QWORD *)this + 26);
  *((_QWORD *)this + 26) = v7;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  v9 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7", 0, 0x20019u, &hKey) )
  {
    Data = 0;
    LODWORD(cbData) = 4;
    if ( RegQueryValueExW(hKey, L"EmojiAndMoreIconVisibilityState", 0LL, 0LL, (LPBYTE)&Data, (LPDWORD)&cbData) == 2 )
      SystemSettings::NotificationsDataModel::EISystemIconListItem::SetRegistryValue(v11, v10, 1u);
    RegCloseKey(hKey);
  }
  return this;
}
