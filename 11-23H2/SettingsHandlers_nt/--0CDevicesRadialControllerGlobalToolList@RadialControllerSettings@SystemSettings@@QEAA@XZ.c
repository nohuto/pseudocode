/*
 * XREFs of ??0CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801E7CBC
 * Callers:
 *     ??$Make@VCDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801DEC74 (--$Make@VCDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@$$V@Det.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800273BC (-Register@-$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ??0?$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800316F4 (--0-$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSetting.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x18007FF7C (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801E3890 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??1?$unique_ptr@VCBacklightController@@U?$default_delete@VCBacklightController@@@std@@@std@@QEAA@XZ @ 0x1801E807C (--1-$unique_ptr@VCBacklightController@@U-$default_delete@VCBacklightController@@@std@@@std@@QEAA.c)
 *     ?Initialize@CBacklightController@@QEAAJP6AXPEAX@Z0@Z @ 0x1801EA1E4 (-Initialize@CBacklightController@@QEAAJP6AXPEAX@Z0@Z.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801FA308 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 */

// Hidden C++ exception states: #wind=5
SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList *__fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList::CDevicesRadialControllerGlobalToolList(
        HSTRING *this)
{
  char *Instance; // rax
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList *v3; // rbx
  void (*v4)(void *); // rdx
  void *v5; // r8
  void *v6; // rcx
  void *v7; // rcx
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList *v9; // [rsp+30h] [rbp-78h] BYREF
  SYSTEM_POWER_CAPABILITIES spc; // [rsp+40h] [rbp-68h] BYREF

  v9 = (SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList *)this;
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::CGetValueAsyncHelper<SystemSettings::DataModel::CCollectionSetting>((__int64)this);
  this[32] = 0LL;
  this[31] = (HSTRING)(this + 30);
  this[30] = (HSTRING)(this + 30);
  *this = (HSTRING)&SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1] = (HSTRING)&SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2] = (HSTRING)&SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3] = (HSTRING)&SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4] = (HSTRING)&SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5] = (HSTRING)&SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[29] = (HSTRING)&SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList::`vftable';
  this[33] = 0LL;
  this[34] = 0LL;
  this[35] = 0LL;
  *((_BYTE *)this + 288) = 0;
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    "na",
    0x1EFu,
    "CDevicesRadialControllerGlobalToolList::Register: this=0x%08x",
    (_DWORD)this);
  Instance = (char *)SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
    Instance,
    (__int64)(this + 29));
  Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(this + 35, (const WCHAR **)&off_1802B30D0);
  memset_0(&spc, 0, sizeof(spc));
  if ( GetPwrCapabilities(&spc) && spc.VideoDimPresent )
  {
    v3 = (SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList *)operator new(0x30uLL);
    v9 = v3;
    *(_WORD *)v3 = 0;
    *((_QWORD *)v3 + 1) = 0LL;
    *((_QWORD *)v3 + 2) = 0LL;
    *((_QWORD *)v3 + 3) = 0LL;
    *((_QWORD *)v3 + 4) = 0LL;
    *((_DWORD *)v3 + 10) = 0;
    if ( (int)CBacklightController::Initialize(v3, v4, v5) >= 0 )
      *((_BYTE *)this + 288) = 1;
    v6 = (void *)*((_QWORD *)v3 + 4);
    if ( v6 )
    {
      PowerSettingUnregisterNotification(v6);
      *((_QWORD *)v3 + 4) = 0LL;
      v7 = (void *)*((_QWORD *)v3 + 3);
      if ( v7 )
      {
        PowerSettingUnregisterNotification(v7);
        *((_QWORD *)v3 + 3) = 0LL;
      }
    }
    v9 = 0LL;
    operator delete(v3);
    std::unique_ptr<CBacklightController>::~unique_ptr<CBacklightController>(&v9);
  }
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    "na",
    0x203u,
    "CDevicesRadialControllerGlobalToolList: IsBrightnessToolSupported=%d",
    *((unsigned __int8 *)this + 288));
  return (SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList *)this;
}
