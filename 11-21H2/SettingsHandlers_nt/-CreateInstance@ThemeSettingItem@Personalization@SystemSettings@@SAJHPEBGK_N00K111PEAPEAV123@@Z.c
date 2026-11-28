/*
 * XREFs of ?CreateInstance@ThemeSettingItem@Personalization@SystemSettings@@SAJHPEBGK_N00K111PEAPEAV123@@Z @ 0x180151314
 * Callers:
 *     ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@H@Z @ 0x18014EE3C (-AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV-$ComPtr@V-$AgileObserva.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@QEAA@XZ @ 0x18001FD38 (--0-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006A350 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ThemeSettingItem::CreateInstance(
        int a1,
        const unsigned __int16 *a2,
        int a3,
        char a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6,
        unsigned int a7,
        bool a8,
        bool a9,
        bool a10,
        struct SystemSettings::Personalization::ThemeSettingItem **a11)
{
  struct SystemSettings::Personalization::ThemeSettingItem *v15; // rax
  struct SystemSettings::Personalization::ThemeSettingItem *v16; // rbx
  int v17; // eax
  unsigned int v18; // edi
  int v20; // eax
  int v21; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a11 = 0LL;
  v15 = (struct SystemSettings::Personalization::ThemeSettingItem *)operator new(
                                                                      0x140uLL,
                                                                      (const struct std::nothrow_t *)&std::nothrow);
  v16 = v15;
  if ( v15 )
  {
    SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)v15);
    *(_QWORD *)v16 = &SystemSettings::Personalization::ThemeSettingItem::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    *((_QWORD *)v16 + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v16 + 2) = &SystemSettings::Personalization::ThemeSettingItem::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    *((_QWORD *)v16 + 3) = &SystemSettings::Personalization::ThemeSettingItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v16 + 4) = &SystemSettings::Personalization::ThemeSettingItem::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    *((_QWORD *)v16 + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    *((_QWORD *)v16 + 26) = 0LL;
    *((_QWORD *)v16 + 27) = 0LL;
    *((_QWORD *)v16 + 28) = 0LL;
    *((_QWORD *)v16 + 29) = 0LL;
    *((_QWORD *)v16 + 30) = 0LL;
    *((_QWORD *)v16 + 31) = 0LL;
    *((_QWORD *)v16 + 32) = 0LL;
    *((_QWORD *)v16 + 33) = 0LL;
    *((_QWORD *)v16 + 34) = 0LL;
    *((_WORD *)v16 + 147) = 0;
    *((_DWORD *)v16 + 74) = 0;
    *((_QWORD *)v16 + 38) = 0LL;
    *((_QWORD *)v16 + 39) = 0LL;
    *((_QWORD *)v16 + 11) = (char *)v16 + 296;
    *((_DWORD *)v16 + 72) = a1;
    *((_DWORD *)v16 + 70) = a7;
    *((_DWORD *)v16 + 71) = a3;
    v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (_QWORD *)v16 + 26,
            (__int64)a2,
            0xFFFFFFFFFFFFFFFFuLL);
    v18 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)v17);
      (*(void (__fastcall **)(struct SystemSettings::Personalization::ThemeSettingItem *))(*(_QWORD *)v16 + 16LL))(v16);
      return v18;
    }
    v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (_QWORD *)v16 + 29,
            (__int64)a5,
            0xFFFFFFFFFFFFFFFFuLL);
    v18 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x30,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)v20);
      (*(void (__fastcall **)(struct SystemSettings::Personalization::ThemeSettingItem *))(*(_QWORD *)v16 + 16LL))(v16);
      return v18;
    }
    v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (_QWORD *)v16 + 32,
            (__int64)a6,
            0xFFFFFFFFFFFFFFFFuLL);
    v18 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x31,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)v21);
      (*(void (__fastcall **)(struct SystemSettings::Personalization::ThemeSettingItem *))(*(_QWORD *)v16 + 16LL))(v16);
      return v18;
    }
    *((_BYTE *)v16 + 292) = a8;
    *((_BYTE *)v16 + 293) = a4;
    *((_BYTE *)v16 + 294) = a9;
    *((_BYTE *)v16 + 295) = a10;
    *a11 = v16;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
