/*
 * XREFs of ??$Make@VPCSystemProUpgradeMessageRejuv@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VPCSystemProUpgradeMessageRejuv@DataModel@SystemSettings@@@12@XZ @ 0x180084014
 * Callers:
 *     ?CreateInstance@PCSystemProUpgradeMessageRejuv@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180088BA0 (-CreateInstance@PCSystemProUpgradeMessageRejuv@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CPCSystemProUpgradeMessage@DataModel@SystemSettings@@QEAA@XZ @ 0x180085284 (--0CPCSystemProUpgradeMessage@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
SystemSettings::DataModel::CPCSystemProUpgradeMessage **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::PCSystemProUpgradeMessageRejuv,>(
        SystemSettings::DataModel::CPCSystemProUpgradeMessage **a1)
{
  SystemSettings::DataModel::CPCSystemProUpgradeMessage *v2; // rax
  SystemSettings::DataModel::CPCSystemProUpgradeMessage *v3; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CPCSystemProUpgradeMessage *)operator new(
                                                                  0xF8uLL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    SystemSettings::DataModel::CPCSystemProUpgradeMessage::CPCSystemProUpgradeMessage(v2);
    *(_QWORD *)v3 = &SystemSettings::DataModel::CPCSystemProUpgradeMessage::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    *((_QWORD *)v3 + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v3 + 2) = &SystemSettings::DataModel::CCanLocateString::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    *((_QWORD *)v3 + 3) = &SystemSettings::ContinuumSetting::WDIWarning::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v3 + 4) = &SystemSettings::DataModel::CLocationOffString::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    *((_QWORD *)v3 + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    *((_QWORD *)v3 + 26) = &SystemSettings::DataModel::CPCSystemProUpgradeMessage::`vftable';
    *((_BYTE *)v3 + 240) = 1;
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CPCSystemProUpgradeMessage *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
