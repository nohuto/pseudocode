/*
 * XREFs of ??$Make@VThemeAction_CapAtSix@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VThemeAction_CapAtSix@Personalization@SystemSettings@@@12@XZ @ 0x1801348A8
 * Callers:
 *     ?CreateInstance@ThemeAction_CapAtSix@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180134D50 (-CreateInstance@ThemeAction_CapAtSix@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataMo.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0ThemeAction@Personalization@SystemSettings@@QEAA@XZ @ 0x180134AA0 (--0ThemeAction@Personalization@SystemSettings@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
SystemSettings::Personalization::ThemeAction **__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::ThemeAction_CapAtSix,>(
        SystemSettings::Personalization::ThemeAction **a1)
{
  SystemSettings::Personalization::ThemeAction *v2; // rax
  SystemSettings::Personalization::ThemeAction *v3; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::Personalization::ThemeAction *)operator new(
                                                         0x100uLL,
                                                         (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x100uLL);
    SystemSettings::Personalization::ThemeAction::ThemeAction(v3);
    *(_QWORD *)v3 = &SystemSettings::Personalization::ThemeAction_CapAtSix::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    *((_QWORD *)v3 + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v3 + 2) = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    *((_QWORD *)v3 + 3) = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v3 + 4) = &SystemSettings::Personalization::TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    *((_QWORD *)v3 + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    *((_QWORD *)v3 + 27) = &SystemSettings::Personalization::ThemeAction::`vftable';
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::Personalization::ThemeAction *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
