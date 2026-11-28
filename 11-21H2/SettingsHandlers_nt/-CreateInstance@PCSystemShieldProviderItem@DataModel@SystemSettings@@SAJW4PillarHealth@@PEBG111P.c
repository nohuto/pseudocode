/*
 * XREFs of ?CreateInstance@PCSystemShieldProviderItem@DataModel@SystemSettings@@SAJW4PillarHealth@@PEBG111PEAPEAV123@@Z @ 0x1801A14C0
 * Callers:
 *     ?AddProviderInfoToList@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@AEAAJW4PillarHealth@@K@Z @ 0x1801A0E7C (-AddProviderInfoToList@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18002AEF8 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006A350 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::PCSystemShieldProviderItem::CreateInstance(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        RTL_SRWLOCK **a6)
{
  RTL_SRWLOCK *v10; // rax
  RTL_SRWLOCK *v11; // rbx
  int v12; // eax
  unsigned int v13; // edi
  int v15; // eax
  int v16; // eax
  int v17; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a6 = 0LL;
  v10 = (RTL_SRWLOCK *)operator new(0x158uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  if ( v10 )
  {
    SystemSettings::DataModel::CActionSetting::CActionSetting(v10);
    v11->Ptr = &SystemSettings::DataModel::PCSystemShieldProviderItem::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    v11[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    v11[2].Ptr = &SystemSettings::DataModel::PCSystemShieldProviderItem::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    v11[3].Ptr = &SystemSettings::DataModel::PCSystemShieldProviderItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    v11[4].Ptr = &SystemSettings::DataModel::PCSystemShieldProviderItem::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    v11[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    v11[27].Ptr = 0LL;
    v11[28].Ptr = 0LL;
    v11[29].Ptr = 0LL;
    v11[30].Ptr = 0LL;
    v11[31].Ptr = 0LL;
    v11[32].Ptr = 0LL;
    v11[33].Ptr = 0LL;
    v11[34].Ptr = 0LL;
    v11[35].Ptr = 0LL;
    v11[36].Ptr = 0LL;
    v11[37].Ptr = 0LL;
    v11[38].Ptr = 0LL;
    LODWORD(v11[40].Ptr) = 7;
    v11[41].Ptr = 0LL;
    v11[42].Ptr = 0LL;
    v11[11].Ptr = &v11[40];
    v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &v11[27].Ptr,
            a2,
            0xFFFFFFFFFFFFFFFFuLL);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x56,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
        (const char *)(unsigned int)v12);
      (*((void (__fastcall **)(RTL_SRWLOCK *))v11->Ptr + 2))(v11);
      return v13;
    }
    v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &v11[30].Ptr,
            a3,
            0xFFFFFFFFFFFFFFFFuLL);
    v13 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x57,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
        (const char *)(unsigned int)v15);
      (*((void (__fastcall **)(RTL_SRWLOCK *))v11->Ptr + 2))(v11);
      return v13;
    }
    v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &v11[33].Ptr,
            a4,
            0xFFFFFFFFFFFFFFFFuLL);
    v13 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x58,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
        (const char *)(unsigned int)v16);
      (*((void (__fastcall **)(RTL_SRWLOCK *))v11->Ptr + 2))(v11);
      return v13;
    }
    v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &v11[36].Ptr,
            a5,
            0xFFFFFFFFFFFFFFFFuLL);
    v13 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x59,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
        (const char *)(unsigned int)v17);
      (*((void (__fastcall **)(RTL_SRWLOCK *))v11->Ptr + 2))(v11);
      return v13;
    }
    LODWORD(v11[39].Ptr) = a1;
    *a6 = v11;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x54,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
