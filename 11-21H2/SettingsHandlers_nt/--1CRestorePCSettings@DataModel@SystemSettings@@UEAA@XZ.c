/*
 * XREFs of ??1CRestorePCSettings@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F6ADC
 * Callers:
 *     ??_GCRestorePCSettings@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F6C10 (--_GCRestorePCSettings@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ @ 0x1800F6C4C (-ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CRestorePCSettings::~CRestorePCSettings(
        SystemSettings::DataModel::CRestorePCSettings *this)
{
  DWORD LastError; // edi
  __int64 v3; // rbx
  struct tagLOG_PARTIAL_MSG *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CRestorePCSettings::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Personalization::TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  LastError = GetLastError();
  v3 = CurrentIP();
  v4 = ConstructPartialMsgW(
         0x4000000u,
         "SystemSettings::DataModel::CRestorePCSettings::~CRestorePCSettings Destroying...");
  WdsSetupLogMessageW(
    v4,
    0LL,
    L"D",
    0LL,
    29,
    L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\restore.cpp",
    L"SystemSettings::DataModel::CRestorePCSettings::~CRestorePCSettings",
    v3,
    LastError,
    0LL,
    0);
  WdsTerminate();
  v8 = *((_QWORD *)this + 26);
  if ( v8 )
  {
    *((_QWORD *)this + 26) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(
    this,
    v5,
    v6,
    v7);
}
