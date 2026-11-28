/*
 * XREFs of ??0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18002B894
 * Callers:
 *     ??0CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002B3C0 (--0CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?CreateInstance@CExtensionListSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800A9C70 (-CreateInstance@CExtensionListSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUI.c)
 *     ??0CTrayIconList@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800B01EC (--0CTrayIconList@NotificationsDataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0SystemIconList@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800B4284 (--0SystemIconList@NotificationsDataModel@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VInstalledVoicesCollection@Speech@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VInstalledVoicesCollection@Speech@SystemSettings@@@12@XZ @ 0x1800C3014 (--$Make@VInstalledVoicesCollection@Speech@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComP.c)
 *     ??0CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E44FC (--0CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0LockScreenStatusAppList@Personalization@SystemSettings@@QEAA@XZ @ 0x1801137F4 (--0LockScreenStatusAppList@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0ThemePreviewItemList@Personalization@SystemSettings@@QEAA@XZ @ 0x1801300C0 (--0ThemePreviewItemList@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VTouchKeyboard_ThemeList@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTouchKeyboard_ThemeList@Personalization@SystemSettings@@@12@XZ @ 0x18013D92C (--$Make@VTouchKeyboard_ThemeList@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-A.c)
 *     ??0CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@QEAA@XZ @ 0x1801620DC (--0CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@QEAA@XZ.c)
 *     ??0CUserTileAppList@DataModel@SystemSettings@@QEAA@XZ @ 0x180182CE8 (--0CUserTileAppList@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?CreateInstance@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801A1300 (-CreateInstance@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@SAJPE.c)
 *     ??0RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801A9EFC (--0RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@QEAA.c)
 *     ?GetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801ABA80 (-GetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHST.c)
 *     ??0CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801B0E14 (--0CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ??0CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801B1644 (--0CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@QEAA@XZ @ 0x18001FD38 (--0-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@.c)
 */

SystemSettings::DataModel::CCollectionSetting *__fastcall SystemSettings::DataModel::CCollectionSetting::CCollectionSetting(
        SystemSettings::DataModel::CCollectionSetting *this)
{
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)this);
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 11) = &SystemSettings::DataModel::CCollectionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::s_defaultHandlerData;
  *(_QWORD *)this = &SystemSettings::DataModel::CCollectionSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
