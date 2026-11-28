/*
 * XREFs of ?CreateInstance@CMagnifierTrackingSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180072F60
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CInBoxATRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18005AE2C (--0CInBoxATRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode @ 0x180074100 (SystemSettings--DataModel--_anonymous_namespace_--IsMagnifierInMode.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CMagnifierTrackingSetting::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::DataModel::CInBoxATRegBoolSetting *v5; // rax
  SystemSettings::DataModel::CInBoxATRegBoolSetting *v6; // rbx

  v4 = -2147024882;
  v5 = (SystemSettings::DataModel::CInBoxATRegBoolSetting *)operator new(
                                                              0x100uLL,
                                                              (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    SystemSettings::DataModel::CInBoxATRegBoolSetting::CInBoxATRegBoolSetting(v5);
    *(_QWORD *)v6 = &SystemSettings::DataModel::CMagnifierTrackingSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    *((_QWORD *)v6 + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v6 + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    *((_QWORD *)v6 + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v6 + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    *((_QWORD *)v6 + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    *((_QWORD *)v6 + 26) = &SystemSettings::DataModel::CMagnifierTrackingSetting::`vftable';
    *((_BYTE *)v6 + 248) = (unsigned __int8)SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode(3LL) == 0;
    if ( a1 )
      *((_QWORD *)v6 + 11) = *((_QWORD *)a1 + 5);
    *((_QWORD *)v6 + 12) = a1;
    v4 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CInBoxATRegBoolSetting *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v6)(
           v6,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
    (*(void (__fastcall **)(SystemSettings::DataModel::CInBoxATRegBoolSetting *))(*(_QWORD *)v6 + 16LL))(v6);
  return v4;
}
