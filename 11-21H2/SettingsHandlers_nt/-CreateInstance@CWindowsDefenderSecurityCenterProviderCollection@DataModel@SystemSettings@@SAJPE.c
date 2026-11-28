/*
 * XREFs of ?CreateInstance@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801A1300
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18002B894 (--0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  SystemSettings::DataModel::CCollectionSetting *v4; // rax
  SystemSettings::DataModel::CCollectionSetting *v5; // rbx
  int v6; // edi
  SystemSettings::DataModel::CCollectionSetting *v8; // [rsp+60h] [rbp+18h]

  v8 = 0LL;
  v4 = (SystemSettings::DataModel::CCollectionSetting *)operator new(
                                                          0xF8uLL,
                                                          (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    SystemSettings::DataModel::CCollectionSetting::CCollectionSetting(v4);
    *((_DWORD *)v5 + 54) = 0;
    *(_QWORD *)v5 = &SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    *((_QWORD *)v5 + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v5 + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    *((_QWORD *)v5 + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v5 + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    *((_QWORD *)v5 + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    *((_BYTE *)v5 + 224) = 0;
    *((_QWORD *)v5 + 29) = 0LL;
    *((_QWORD *)v5 + 30) = 0LL;
    v6 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CCollectionSetting *))(*(_QWORD *)v5 + 304LL))(v5);
    if ( v6 >= 0 )
    {
      (*(void (__fastcall **)(SystemSettings::DataModel::CCollectionSetting *))(*(_QWORD *)v5 + 8LL))(v5);
      v8 = v5;
      (*(void (__fastcall **)(SystemSettings::DataModel::CCollectionSetting *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( a1 )
        *((_QWORD *)v5 + 11) = *((_QWORD *)a1 + 5);
      *((_QWORD *)v5 + 12) = a1;
      v6 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CCollectionSetting *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v5)(
             v5,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
    }
    else
    {
      (*(void (__fastcall **)(SystemSettings::DataModel::CCollectionSetting *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v8 )
    (*(void (__fastcall **)(SystemSettings::DataModel::CCollectionSetting *))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)v6;
}
