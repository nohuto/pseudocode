/*
 * XREFs of ?GetProperty@RadialControllerAddCustomAppToolSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801B0890
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180053D78 (-Register@-$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801ADE50 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801C559C (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ??0CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801CADC4 (--0CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAddCustomAppToolSetting::GetProperty(
        SystemSettings::RadialControllerSettings::RadialControllerAddCustomAppToolSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  PCWSTR StringRawBuffer; // rax
  const WCHAR *v7; // rax
  __int64 v8; // rcx
  HSTRING v9; // rbp
  SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry *v10; // rax
  __int64 v11; // rdi
  char *Instance; // rax
  HSTRING *v13; // rbx
  HRESULT v14; // eax
  int v15; // ebx
  __int64 v16; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolmanagers.cpp",
    "na",
    0x22u,
    "RadialControllerAddCustomAppToolSetting::GetProperty: propertyName = %ws",
    StringRawBuffer);
  *a3 = 0LL;
  v7 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v7, -1, L"NewCustomToolEntry", -1, 0) == 2 )
  {
    v8 = *((_QWORD *)this + 28);
    if ( !v8 )
    {
      v9 = (HSTRING)*((_QWORD *)this + 27);
      *((_QWORD *)this + 28) = 0LL;
      v10 = (SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry *)operator new(
                                                                                         0x150uLL,
                                                                                         (const struct std::nothrow_t *)&std::nothrow);
      v11 = (__int64)v10;
      if ( !v10 )
      {
        v15 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x24,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollernewcustomapptoolentry.cpp",
          (const char *)0x8007000ELL);
        goto LABEL_12;
      }
      SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::CCustomAppToolCollectionEntry(v10);
      *(_QWORD *)v11 = &SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry::`vftable';
      *(_QWORD *)(v11 + 32) = &SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
      *(_QWORD *)(v11 + 40) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
      *(_QWORD *)(v11 + 48) = &SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
      *(_QWORD *)(v11 + 56) = &SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
      *(_QWORD *)(v11 + 64) = &SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
      *(_QWORD *)(v11 + 72) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
      InputDial::InputDialTraceProvider::Info(
        "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollernewcustomapptoolentry.cpp",
        "na",
        0x13u,
        "RadialControllerNewCustomAppToolEntry::Register");
      Instance = (char *)SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
        Instance,
        v11);
      v13 = (HSTRING *)(v11 + 248);
      if ( !v9 || v9 != *v13 )
      {
        WindowsDeleteString(*v13);
        *v13 = 0LL;
        v14 = WindowsDuplicateString(v9, (HSTRING *)(v11 + 248));
        v15 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x26,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollernewcustomapptoolentry.cpp",
            (const char *)(unsigned int)v14);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)(v11 + 32) + 16LL))(v11 + 32);
LABEL_12:
          v16 = 44LL;
          goto LABEL_13;
        }
      }
      *(_DWORD *)(v11 + 320) = -1;
      *((_QWORD *)this + 28) = v11;
      v8 = v11;
    }
    v15 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IInspectable **))(v8 + 32))(
            v8 + 32,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            a3);
    if ( v15 < 0 )
    {
      v16 = 47LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolmanagers.cpp",
        (const char *)(unsigned int)v15);
      return (unsigned int)v15;
    }
  }
  return 0LL;
}
