/*
 * XREFs of ?AddItemToPreviewList@ThemePreviewItemList@Personalization@SystemSettings@@AEAAJW4ThemePreviewItemType@23@PEBG11_NK@Z @ 0x1801307DC
 * Callers:
 *     ?GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ @ 0x180131D30 (-GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18002AEF8 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18004171C (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006A350 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        int a7)
{
  RTL_SRWLOCK *v11; // rax
  RTL_SRWLOCK *v12; // rbx
  int v13; // eax
  unsigned int v14; // edi
  int v15; // eax
  int v16; // eax
  __int64 (__fastcall *v17)(RTL_SRWLOCK *, GUID *, __int64 *); // rdi
  __int64 v18; // rcx
  int v19; // eax
  unsigned int v20; // ebx
  __int64 v21; // rcx
  RTL_SRWLOCK *v22; // rcx
  int v24; // eax
  __int64 v25; // rcx
  RTL_SRWLOCK *v26; // rcx
  __int64 v27; // rcx
  RTL_SRWLOCK *v28; // rcx
  __int64 v29; // rcx
  RTL_SRWLOCK *v30; // rcx
  __int64 v31; // [rsp+20h] [rbp-10h] BYREF
  RTL_SRWLOCK *v32; // [rsp+28h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]

  v31 = 0LL;
  v32 = 0LL;
  v11 = (RTL_SRWLOCK *)operator new(0x130uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v11;
  if ( !v11 )
  {
    v14 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBA,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_28;
  }
  SystemSettings::DataModel::CActionSetting::CActionSetting(v11);
  v12->Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  v12[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  v12[2].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  v12[3].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  v12[4].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  v12[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v12[28].Ptr = 0LL;
  v12[29].Ptr = 0LL;
  v12[30].Ptr = 0LL;
  v12[31].Ptr = 0LL;
  v12[32].Ptr = 0LL;
  v12[33].Ptr = 0LL;
  v12[34].Ptr = 0LL;
  v12[35].Ptr = 0LL;
  v12[36].Ptr = 0LL;
  LODWORD(v12[25].Ptr) = 2;
  LODWORD(v12[27].Ptr) = a2;
  v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          &v12[28].Ptr,
          a3,
          0xFFFFFFFFFFFFFFFFuLL);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBC,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)(unsigned int)v13);
    (*((void (__fastcall **)(RTL_SRWLOCK *))v12->Ptr + 2))(v12);
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x49,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)v14);
    v29 = v31;
    if ( v31 )
    {
      v31 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
    }
    v30 = v32;
    if ( v32 )
    {
      v32 = 0LL;
      (*((void (__fastcall **)(RTL_SRWLOCK *))v30->Ptr + 2))(v30);
    }
    return v14;
  }
  v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          &v12[31].Ptr,
          a4,
          0xFFFFFFFFFFFFFFFFuLL);
  v14 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBD,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)(unsigned int)v15);
    (*((void (__fastcall **)(RTL_SRWLOCK *))v12->Ptr + 2))(v12);
    goto LABEL_28;
  }
  v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          &v12[34].Ptr,
          a5,
          0xFFFFFFFFFFFFFFFFuLL);
  v14 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBE,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)(unsigned int)v16);
    (*((void (__fastcall **)(RTL_SRWLOCK *))v12->Ptr + 2))(v12);
    goto LABEL_28;
  }
  LOBYTE(v12[37].Ptr) = a6;
  HIDWORD(v12[37].Ptr) = a7;
  v32 = v12;
  v17 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, GUID *, __int64 *))v12->Ptr;
  v18 = v31;
  if ( v31 )
  {
    v31 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  v19 = v17(v12, &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf, &v31);
  v20 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)(unsigned int)v19);
    v21 = v31;
    if ( v31 )
    {
      v31 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    v22 = v32;
    if ( v32 )
    {
      v32 = 0LL;
      (*((void (__fastcall **)(RTL_SRWLOCK *))v22->Ptr + 2))(v22);
    }
    return v20;
  }
  v24 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
          *(_QWORD *)(a1 + 208),
          0,
          v31,
          1);
  v20 = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)(unsigned int)v24);
    v25 = v31;
    if ( v31 )
    {
      v31 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    }
    v26 = v32;
    if ( v32 )
    {
      v32 = 0LL;
      (*((void (__fastcall **)(RTL_SRWLOCK *))v26->Ptr + 2))(v26);
    }
    return v20;
  }
  v27 = v31;
  if ( v31 )
  {
    v31 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
  }
  v28 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    (*((void (__fastcall **)(RTL_SRWLOCK *))v28->Ptr + 2))(v28);
  }
  return 0LL;
}
