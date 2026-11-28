/*
 * XREFs of ?CreateInstance@AltTabFilter@MultiTasking@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180193C30
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18002B908 (--0CListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::MultiTasking::AltTabFilter::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::DataModel::CListSetting *v5; // rax
  SystemSettings::DataModel::CListSetting *v6; // rbx
  int v7; // eax
  unsigned int v8; // eax
  int v9; // ecx
  int v11; // [rsp+50h] [rbp+18h] BYREF
  int v12; // [rsp+58h] [rbp+20h] BYREF

  v4 = -2147024882;
  v5 = (SystemSettings::DataModel::CListSetting *)operator new(0xE0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    SystemSettings::DataModel::CListSetting::CListSetting(v5);
    *(_QWORD *)v6 = &SystemSettings::MultiTasking::AltTabFilter::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    *((_QWORD *)v6 + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v6 + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    *((_QWORD *)v6 + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v6 + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    *((_QWORD *)v6 + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    *((_QWORD *)v6 + 26) = 0LL;
    *((_BYTE *)v6 + 216) = 0;
    *((_DWORD *)v6 + 55) = 0;
    v11 = 4;
    if ( (int)SHWindowsPolicyGetValue(&POLID_MultiTaskingAltTabFilter, &v12, &v11) >= 0 && (v7 = v12) != 0 )
    {
      *((_BYTE *)v6 + 216) = 1;
      v8 = v7 - 1;
      v9 = 3;
      if ( v8 < 3 )
        v9 = v8;
    }
    else
    {
      *((_BYTE *)v6 + 216) = 0;
      v9 = 0;
    }
    *((_DWORD *)v6 + 55) = v9;
    if ( a1 )
      *((_QWORD *)v6 + 11) = *((_QWORD *)a1 + 5);
    *((_QWORD *)v6 + 12) = a1;
    v4 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CListSetting *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v6)(
           v6,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
    (*(void (__fastcall **)(SystemSettings::DataModel::CListSetting *))(*(_QWORD *)v6 + 16LL))(v6);
  return v4;
}
