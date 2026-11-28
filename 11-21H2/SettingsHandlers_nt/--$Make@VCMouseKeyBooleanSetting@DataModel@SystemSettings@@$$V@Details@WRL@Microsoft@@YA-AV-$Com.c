/*
 * XREFs of ??$Make@VCMouseKeyBooleanSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMouseKeyBooleanSetting@DataModel@SystemSettings@@@12@XZ @ 0x18006B39C
 * Callers:
 *     ?CreateInstance@CMouseKeyBooleanSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18006C8B0 (-CreateInstance@CMouseKeyBooleanSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEA.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180053D78 (-Register@-$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ??0CAccSPIBooleanSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18006BD3C (--0CAccSPIBooleanSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
SystemSettings::DataModel::CAccSPIBooleanSetting **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CMouseKeyBooleanSetting,>(
        SystemSettings::DataModel::CAccSPIBooleanSetting **a1)
{
  SystemSettings::DataModel::CAccSPIBooleanSetting *v2; // rax
  SystemSettings::DataModel::CAccSPIBooleanSetting *v3; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CAccSPIBooleanSetting *)operator new(
                                                             0x130uLL,
                                                             (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    SystemSettings::DataModel::CAccSPIBooleanSetting::CAccSPIBooleanSetting(v2);
    *((_QWORD *)v3 + 37) = 0LL;
    *((_QWORD *)v3 + 36) = (char *)v3 + 280;
    *((_QWORD *)v3 + 35) = (char *)v3 + 280;
    *(_QWORD *)v3 = &SystemSettings::DataModel::CMouseKeyBooleanSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    *((_QWORD *)v3 + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v3 + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    *((_QWORD *)v3 + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v3 + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    *((_QWORD *)v3 + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    *((_QWORD *)v3 + 34) = &SystemSettings::DataModel::CMouseKeyBooleanSetting::`vftable';
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
      (char *)&off_180333990,
      (__int64)v3 + 272);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CAccSPIBooleanSetting *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
