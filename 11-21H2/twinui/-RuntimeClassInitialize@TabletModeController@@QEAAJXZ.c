/*
 * XREFs of ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x1800703B8
 * Callers:
 *     ??$MakeAndInitialize@VTabletModeController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18007030C (--$MakeAndInitialize@VTabletModeController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x180032C28 (-HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18003F03C (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?TabletModeSettings_@TabletModeControllerTelemetry@@QEAAXW4SHELLMODE_PREFERENCE@@W4SHELLMODE_TRIGGER_CONFIG@@_N@Z @ 0x1800435B8 (-TabletModeSettings_@TabletModeControllerTelemetry@@QEAAXW4SHELLMODE_PREFERENCE@@W4SHELLMODE_TRI.c)
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x180045E1C (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x180045E40 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@W4SHELLMODE_TRIGGER_CONFIG@@H@Z @ 0x1800461A8 (-TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMC.c)
 *     ?CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z @ 0x180046438 (-CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800609B8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Rtmep@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18007067C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Rtmep@@@details@wil@@QEAAX_NW4ReportingKi.c)
 *     ?UpdateAbsoluteTimer@TabletModeController@@AEAAXXZ @ 0x180070CAC (-UpdateAbsoluteTimer@TabletModeController@@AEAAXXZ.c)
 *     ?PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z @ 0x180070D20 (-PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z.c)
 *     ?SaveDeviceConvertibility@TabletModeController@@AEAAJXZ @ 0x180070D64 (-SaveDeviceConvertibility@TabletModeController@@AEAAJXZ.c)
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x180070E04 (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ @ 0x180070E3C (-Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ.c)
 *     ?InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x180070E68 (-InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ.c)
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z @ 0x180071D54 (-QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     ?TabletModeToast_Initialize@@YAJXZ @ 0x180071E64 (-TabletModeToast_Initialize@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeController::RuntimeClassInitialize(TabletModeController *this, __int64 a2)
{
  int v3; // edi
  enum _TABLETMODESTATE *v4; // rdx
  _DWORD *v5; // rsi
  bool v6; // di
  unsigned int v7; // eax
  int v8; // eax
  unsigned int *v9; // r8
  bool v10; // al
  __int64 v11; // rax
  int v12; // edx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  PTP_TIMER ThreadpoolTimer; // rax
  __int64 v20; // rdx
  bool v21; // [rsp+40h] [rbp-40h] BYREF
  int v22; // [rsp+44h] [rbp-3Ch] BYREF
  int v23; // [rsp+48h] [rbp-38h] BYREF
  HKEY phkResult; // [rsp+50h] [rbp-30h] BYREF
  _OWORD v25[2]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Rtmep>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_Rtmep>::GetImpl'::`2'::impl,
    a2);
  v3 = TabletModeController::SaveDeviceConvertibility(this);
  if ( v3 < 0 )
  {
    v20 = 45LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v25[0] = GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a;
  v25[1] = 0LL;
  v3 = CImmersiveShellComponent::RegisterServiceInformation(
         (TabletModeController *)((char *)this + 40),
         (__int64)v25,
         1uLL);
  if ( v3 < 0 )
  {
    v20 = 48LL;
    goto LABEL_20;
  }
  v3 = TabletModeToast_Initialize();
  if ( v3 < 0 )
  {
    v20 = 49LL;
    goto LABEL_20;
  }
  v5 = (_DWORD *)((char *)this + 192);
  v21 = 1;
  v6 = 1;
  if ( (int)TabletModeHelpers::QueryTabletMode((char *)this + 192, v4) >= 0 )
  {
    CreateShellSessionSubKey(L"TabletModeControllerInitialized", 1u, &v21, 0LL);
    v6 = v21;
  }
  v7 = TabletModeController::InitializeModeTriggerCachedValue(this);
  wil::details::in1diag3::Log_IfFailedWithExpected(
    retaddr,
    (void *)0x3F,
    (unsigned int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    (const char *)v7,
    1,
    0x80070002);
  if ( v6 )
  {
    v8 = *((_DWORD *)this + 186);
    *v5 = 0;
    TabletModeController::HandleSwitchModeTelemetry((__int64)this, 0, 8 - (v8 != 5));
    phkResult = 0LL;
    v10 = !RegOpenKeyExW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TabletMode",
             0,
             0x20019u,
             &phkResult)
       && (unsigned int)SHRegValueExists(phkResult, L"STCDefaultMigrationCompleted", v9);
    *((_BYTE *)this + 250) = v10;
    v11 = *((_QWORD *)this + 13);
    v22 = 1;
    v23 = 1;
    (*(void (__fastcall **)(char *, int *, int *))(v11 + 48))((char *)this + 104, &v22, &v23);
    v12 = *((_DWORD *)this + 186);
    *((_DWORD *)this + 150) = v22;
    *((_DWORD *)this + 151) = v23;
    v13 = (unsigned int)*v5;
    *((_DWORD *)this + 147) = *((_DWORD *)this + 148);
    *((_DWORD *)this + 148) = v13 == 1;
    *((_DWORD *)this + 149) = 8 - (v12 != 5);
    if ( TabletModeControllerTelemetry::IsEnabled(v13) )
    {
      wil::details::static_lazy<TabletModeControllerTelemetry>::get(
        v14,
        _lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
      TabletModeControllerTelemetry::TabletModeCSMEvent_(
        v15,
        *((_DWORD *)this + 145),
        *((_DWORD *)this + 146),
        *((_DWORD *)this + 147),
        *((_DWORD *)this + 148),
        *((_DWORD *)this + 149),
        *((_DWORD *)this + 150),
        *((_DWORD *)this + 151));
    }
    if ( TabletModeControllerTelemetry::IsEnabled(v14) )
    {
      wil::details::static_lazy<TabletModeControllerTelemetry>::get(
        v16,
        _lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
      TabletModeControllerTelemetry::TabletModeSettings_(v17, 1, v22, 0);
    }
    TabletModeController::PublishWnfStateData((unsigned int)*v5);
    ThreadpoolTimer = CreateThreadpoolTimer(TabletModeController::s_TelemetryTimerCallback, this, 0LL);
    *((_QWORD *)this + 95) = ThreadpoolTimer;
    if ( ThreadpoolTimer )
      TabletModeController::UpdateAbsoluteTimer(this);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
  }
  return 0LL;
}
