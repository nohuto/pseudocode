/*
 * XREFs of ??$Make@VColorSetting_EnableAutoColor@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VColorSetting_EnableAutoColor@Personalization@SystemSettings@@@12@XZ @ 0x180108784
 * Callers:
 *     ?CreateInstance@ColorSetting_EnableAutoColor@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18010A900 (-CreateInstance@ColorSetting_EnableAutoColor@Personalization@SystemSettings@@SAJPEBUSettingDBIte.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CBoolSetting_UseSingleton@Personalization@SystemSettings@@QEAA@P6AJPEAE@ZP6AJE@Z@Z @ 0x180108DCC (--0CBoolSetting_UseSingleton@Personalization@SystemSettings@@QEAA@P6AJPEAE@ZP6AJE@Z@Z.c)
 *     ?Register@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18010F69C (-Register@-$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@Syst.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
SystemSettings::Personalization::CBoolSetting_UseSingleton **__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::ColorSetting_EnableAutoColor,>(
        SystemSettings::Personalization::CBoolSetting_UseSingleton **a1)
{
  SystemSettings::Personalization::CBoolSetting_UseSingleton *v2; // rax
  SystemSettings::Personalization::CBoolSetting_UseSingleton *v3; // rbx
  __int64 v4; // rcx

  *a1 = 0LL;
  v2 = (SystemSettings::Personalization::CBoolSetting_UseSingleton *)operator new(
                                                                       0x100uLL,
                                                                       (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    SystemSettings::Personalization::CBoolSetting_UseSingleton::CBoolSetting_UseSingleton(
      v2,
      (int (*)(unsigned __int8 *))SystemSettings::Personalization::ColorSingleton::get_IsAutoColorEnabled,
      (int (*)(unsigned __int8))SystemSettings::Personalization::ColorSingleton::set_IsAutoColorEnabled);
    *((_QWORD *)v3 + 31) = 0LL;
    *((_QWORD *)v3 + 30) = (char *)v3 + 232;
    *((_QWORD *)v3 + 29) = (char *)v3 + 232;
    *(_QWORD *)v3 = &SystemSettings::Personalization::ColorSetting_EnableAutoColor::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    *((_QWORD *)v3 + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v3 + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    *((_QWORD *)v3 + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v3 + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    *((_QWORD *)v3 + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    *((_QWORD *)v3 + 28) = &SystemSettings::Personalization::ColorSetting_EnableAutoColor::`vftable';
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::Register(v4);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::Personalization::CBoolSetting_UseSingleton *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
