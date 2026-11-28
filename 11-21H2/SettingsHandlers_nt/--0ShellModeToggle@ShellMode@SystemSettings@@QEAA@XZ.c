/*
 * XREFs of ??0ShellModeToggle@ShellMode@SystemSettings@@QEAA@XZ @ 0x180098F08
 * Callers:
 *     ??$Make@VShellModeToggle@ShellMode@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VShellModeToggle@ShellMode@SystemSettings@@@12@XZ @ 0x180098A74 (--$Make@VShellModeToggle@ShellMode@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VShe.c)
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x18004EB58 (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180053D78 (-Register@-$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ??$MakeAndInitialize@VTabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@V12@PEAUITabletModeController@@PEAVShellModeToggle@ShellMode@SystemSettings@@@Details@WRL@Microsoft@@YAJPEAPEAVTabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@$$QEAPEAUITabletModeController@@$$QEAPEAVShellModeToggle@ShellMode@SystemSettings@@@Z @ 0x180098B0C (--$MakeAndInitialize@VTabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@V12@PEAU.c)
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x180099D1C (-GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
PVOID *__fastcall SystemSettings::ShellMode::ShellModeToggle::ShellModeToggle(PVOID *this)
{
  __int64 *v2; // rsi
  __int64 *v3; // rax
  void **v4; // r9
  int ImmersiveShellComponentInterface; // eax
  wil::details::in1diag3 *v6; // rcx
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v13; // [rsp+78h] [rbp+10h] BYREF
  PVOID *v14; // [rsp+80h] [rbp+18h] BYREF
  __int64 v15; // [rsp+88h] [rbp+20h] BYREF

  SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False((SystemSettings::DataModel::CBoolSetting_False *)this);
  this[29] = 0LL;
  this[28] = this + 27;
  this[27] = this + 27;
  *this = &SystemSettings::ShellMode::ShellModeToggle::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1] = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2] = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3] = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4] = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5] = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[26] = &SystemSettings::CDPDataModel::FixMsa::`vftable';
  this[30] = &SystemSettings::ShellMode::ShellModeToggle::`vftable'{for `TabletModeAvailabilityEvents::ITabletModeAvailabilityHandler'};
  this[31] = 0LL;
  *((_DWORD *)this + 64) = 0;
  v2 = (__int64 *)(this + 33);
  this[33] = 0LL;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
    SystemSettings::ShellMode::g_ShellModeSingleton,
    (__int64)(this + 26));
  (*(void (__fastcall **)(char *))(*(_QWORD *)SystemSettings::ShellMode::g_ShellModeSingleton + 8LL))(SystemSettings::ShellMode::g_ShellModeSingleton);
  RtlSubscribeWnfStateChangeNotification(
    this + 31,
    WNF_TMCN_ISTABLETMODE,
    0,
    SystemSettings::ShellMode::ShellModeToggleWnfCallback,
    this,
    0LL,
    0,
    1u);
  if ( !this[31] )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xFB,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\shellmode\\lib\\shellmode.cpp",
      (const char *)0x8007000ELL);
  v13 = 0LL;
  v3 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>(&v13);
  ImmersiveShellComponentInterface = SystemSettings::DataModel::GetImmersiveShellComponentInterface(
                                       (SystemSettings::DataModel *)&GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                                       &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                                       (const struct _GUID *)v3,
                                       v4);
  v6 = retaddr;
  if ( ImmersiveShellComponentInterface < 0 )
  {
    v7 = 254LL;
LABEL_11:
    wil::details::in1diag3::_Log_Hr(
      v6,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\shellmode\\lib\\shellmode.cpp",
      (const char *)(unsigned int)ImmersiveShellComponentInterface);
    goto LABEL_12;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v13 + 64LL))(v13, (char *)this + 256);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x100,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\shellmode\\lib\\shellmode.cpp",
      (const char *)(unsigned int)v8);
  v14 = this;
  v15 = v13;
  v9 = *v2;
  if ( *v2 )
  {
    *v2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  ImmersiveShellComponentInterface = Microsoft::WRL::Details::MakeAndInitialize<TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener,TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener,ITabletModeController *,SystemSettings::ShellMode::ShellModeToggle *>(
                                       this + 33,
                                       &v15,
                                       &v14);
  v6 = retaddr;
  if ( ImmersiveShellComponentInterface < 0 )
  {
    v7 = 257LL;
    goto LABEL_11;
  }
LABEL_12:
  v10 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return this;
}
