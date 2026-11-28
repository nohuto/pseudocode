/*
 * XREFs of ?CreateInstance@ColorSetting_EnableTransparency@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18010A9B0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CBoolSetting_UseSingleton@Personalization@SystemSettings@@QEAA@P6AJPEAE@ZP6AJE@Z@Z @ 0x180108DCC (--0CBoolSetting_UseSingleton@Personalization@SystemSettings@@QEAA@P6AJPEAE@ZP6AJE@Z@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_EnableTransparency::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::Personalization::CBoolSetting_UseSingleton *v5; // rax
  SystemSettings::Personalization::CBoolSetting_UseSingleton *v6; // rbx

  v4 = -2147024882;
  v5 = (SystemSettings::Personalization::CBoolSetting_UseSingleton *)operator new(
                                                                       0x100uLL,
                                                                       (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    SystemSettings::Personalization::CBoolSetting_UseSingleton::CBoolSetting_UseSingleton(
      v5,
      (int (*)(unsigned __int8 *))SystemSettings::Personalization::ColorSingleton::get_IsTransparencyEnabled,
      (int (*)(unsigned __int8))SystemSettings::Personalization::ColorSingleton::set_IsTransparencyEnabled);
    *((_DWORD *)v6 + 56) = 0;
    *((_BYTE *)v6 + 228) = 0;
    *((_QWORD *)v6 + 29) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
    *((_QWORD *)v6 + 30) = 0LL;
    *(_QWORD *)v6 = &SystemSettings::Personalization::ColorSetting_EnableTransparency::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    *((_QWORD *)v6 + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v6 + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    *((_QWORD *)v6 + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v6 + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    *((_QWORD *)v6 + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    *((_WORD *)v6 + 124) = 257;
    if ( a1 )
      *((_QWORD *)v6 + 11) = *((_QWORD *)a1 + 5);
    *((_QWORD *)v6 + 12) = a1;
    v4 = (**(__int64 (__fastcall ***)(SystemSettings::Personalization::CBoolSetting_UseSingleton *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v6)(
           v6,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
    (*(void (__fastcall **)(SystemSettings::Personalization::CBoolSetting_UseSingleton *))(*(_QWORD *)v6 + 16LL))(v6);
  return v4;
}
