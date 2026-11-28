/*
 * XREFs of ??$Make@VInstalledVoicesCollection@Speech@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VInstalledVoicesCollection@Speech@SystemSettings@@@12@XZ @ 0x1800C3014
 * Callers:
 *     ?CreateInstance@InstalledVoicesCollection@Speech@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1800C32F0 (-CreateInstance@InstalledVoicesCollection@Speech@SystemSettings@@SAJPEBUSettingDBItem@DataModel@.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18002B894 (--0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800C2700 (-Register@-$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@System.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
SystemSettings::DataModel::CCollectionSetting **__fastcall Microsoft::WRL::Details::Make<SystemSettings::Speech::InstalledVoicesCollection,>(
        SystemSettings::DataModel::CCollectionSetting **a1)
{
  SystemSettings::DataModel::CCollectionSetting *v2; // rax
  SystemSettings::DataModel::CCollectionSetting *v3; // rbx
  __int64 v4; // rcx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCollectionSetting *)operator new(
                                                          0x108uLL,
                                                          (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    SystemSettings::DataModel::CCollectionSetting::CCollectionSetting(v2);
    *((_DWORD *)v3 + 54) = 0;
    *((_QWORD *)v3 + 31) = 0LL;
    *((_QWORD *)v3 + 30) = (char *)v3 + 232;
    *((_QWORD *)v3 + 29) = (char *)v3 + 232;
    *(_QWORD *)v3 = &SystemSettings::Speech::InstalledVoicesCollection::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    *((_QWORD *)v3 + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v3 + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    *((_QWORD *)v3 + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v3 + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    *((_QWORD *)v3 + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    *((_QWORD *)v3 + 28) = &SystemSettings::Speech::InstalledVoicesCollection::`vftable';
    *((_BYTE *)v3 + 256) = 1;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::Register(
      v4,
      (__int64)v3 + 224);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CCollectionSetting *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
