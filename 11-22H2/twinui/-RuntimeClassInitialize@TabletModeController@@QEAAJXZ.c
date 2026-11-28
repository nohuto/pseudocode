/*
 * XREFs of ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x180039260
 * Callers:
 *     ??$MakeAndInitialize@VTabletModeController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180046D5C (--$MakeAndInitialize@VTabletModeController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1800210E0 (-HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z @ 0x18002206C (-QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DevicePostureApiInShell@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180036BDC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DevicePostureApiInShell@@@details@wil@@QE.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x180037DF0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TabletPostureWnfNotification@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800395AC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TabletPostureWnfNotification@@@details@wi.c)
 *     ?CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z @ 0x18003BDE8 (-CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z.c)
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@W4SHELLMODE_TRIGGER_CONFIG@@H@Z @ 0x18003C18C (-TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMC.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x18003C6F8 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18003D01C (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x1800411E8 (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x18005CF20 (-IsPPIEdition@@YA_NXZ.c)
 *     ?TabletModeSettings_@TabletModeControllerTelemetry@@QEAAXW4SHELLMODE_PREFERENCE@@W4SHELLMODE_TRIGGER_CONFIG@@_N@Z @ 0x180085180 (-TabletModeSettings_@TabletModeControllerTelemetry@@QEAAXW4SHELLMODE_PREFERENCE@@W4SHELLMODE_TRI.c)
 *     ?TabletModeToast_Initialize@@YAJXZ @ 0x18008EF6C (-TabletModeToast_Initialize@@YAJXZ.c)
 *     ?UpdateAbsoluteTimer@TabletModeController@@AEAAXXZ @ 0x18009155C (-UpdateAbsoluteTimer@TabletModeController@@AEAAXXZ.c)
 *     ?InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x180091B40 (-InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ.c)
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x1800927B4 (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 *     ?PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z @ 0x180092828 (-PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z.c)
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ @ 0x18009335C (-Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_4133267770@@@details@wil@@QEAA_NXZ @ 0x1800C2E4C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_4133267770@@@details@wil@@QEAA_NX.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Hub_AllowTabletMode@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803D8234 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Hub_AllowTabletMode@@@details@wil@@QEAAX_.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TabletModeController::RuntimeClassInitialize(
        TabletModeController *this,
        __int64 a2,
        char a3,
        __int64 a4)
{
  int v5; // edi
  __int64 v6; // rdx
  enum _TABLETMODESTATE *v8; // rdx
  bool v9; // si
  int *v10; // rdi
  unsigned int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rdx
  char v15; // al
  unsigned int v16; // esi
  char v17; // cl
  int v18; // edx
  unsigned int *v19; // r8
  bool v20; // al
  int v21; // edx
  int v22; // ecx
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  PTP_TIMER ThreadpoolTimer; // rax
  char v29; // r8
  __int64 v30; // r9
  int phkResult; // [rsp+20h] [rbp-60h]
  int phkResulta; // [rsp+20h] [rbp-60h]
  unsigned int v33; // [rsp+28h] [rbp-58h]
  unsigned int v34; // [rsp+30h] [rbp-50h]
  int v35; // [rsp+38h] [rbp-48h]
  bool v36; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v37; // [rsp+44h] [rbp-3Ch] BYREF
  int v38; // [rsp+48h] [rbp-38h] BYREF
  HKEY v39; // [rsp+50h] [rbp-30h] BYREF
  _OWORD v40[2]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DevicePostureApiInShell>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DevicePostureApiInShell>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v40[0] = GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a;
  v40[1] = 0LL;
  v5 = CImmersiveShellComponent::RegisterServiceInformation(
         (TabletModeController *)((char *)this + 40),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)v40,
         1uLL);
  if ( v5 < 0 )
  {
    v6 = 58LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v5,
      phkResult);
    return (unsigned int)v5;
  }
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_4133267770>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_4133267770>::GetImpl'::`2'::impl) )
  {
    v5 = TabletModeToast_Initialize();
    if ( v5 < 0 )
    {
      v6 = 62LL;
      goto LABEL_3;
    }
  }
  v9 = 1;
  v36 = 1;
  v10 = (int *)((char *)this + 192);
  if ( (int)TabletModeHelpers::QueryTabletMode((_DWORD *)this + 48, v8) >= 0 )
  {
    CreateShellSessionSubKey(L"TabletModeControllerInitialized", 1u, &v36, 0LL);
    v9 = v36;
  }
  v11 = TabletModeController::InitializeModeTriggerCachedValue(this);
  wil::details::in1diag3::Log_IfFailedWithExpected(
    retaddr,
    (void *)0x4D,
    (unsigned int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    (const char *)v11,
    1,
    0x80070002);
  if ( v9 )
  {
    if ( IsPPIEdition() )
    {
      LOBYTE(v14) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_Hub_AllowTabletMode>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_Hub_AllowTabletMode>::GetImpl'::`2'::impl,
        v14);
      v15 = 1;
      v16 = 0;
    }
    else
    {
      v16 = 1;
      v15 = 0;
    }
    v17 = *((_BYTE *)this + 688);
    if ( v17 && v15 )
    {
      *v10 = 1;
      v18 = 1;
    }
    else
    {
      *v10 = 0;
      v18 = 0;
      if ( v15 && !v17 )
        *((_DWORD *)this + 186) = 5;
    }
    TabletModeController::HandleSwitchModeTelemetry(this, v18, 8 - (*((_DWORD *)this + 186) != 5));
    v39 = 0LL;
    v20 = !RegOpenKeyExW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TabletMode",
             0,
             0x20019u,
             &v39)
       && (unsigned int)SHRegValueExists(v39, L"STCDefaultMigrationCompleted", v19);
    *((_BYTE *)this + 250) = v20;
    v37 = 1;
    v38 = 1;
    (*(void (__fastcall **)(char *, unsigned int *, int *))(*((_QWORD *)this + 13) + 48LL))(
      (char *)this + 104,
      &v37,
      &v38);
    *((_DWORD *)this + 150) = v37;
    *((_DWORD *)this + 151) = v38;
    v21 = *((_DWORD *)this + 186);
    v22 = *v10;
    *((_DWORD *)this + 147) = *((_DWORD *)this + 148);
    *((_DWORD *)this + 148) = v22 == 1;
    v23 = (unsigned int)(5 - v21);
    *((_DWORD *)this + 149) = 8 - ((_DWORD)v23 != 0);
    if ( TabletModeControllerTelemetry::IsEnabled(v22, v23) )
    {
      wil::details::static_lazy<TabletModeControllerTelemetry>::get(
        v25,
        _lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
      v35 = *((_DWORD *)this + 151);
      v34 = *((_DWORD *)this + 150);
      v33 = *((_DWORD *)this + 149);
      phkResulta = *((_DWORD *)this + 148);
      TabletModeControllerTelemetry::TabletModeCSMEvent_(
        v34,
        *((unsigned int *)this + 145),
        *((unsigned int *)this + 146),
        *((unsigned int *)this + 147));
    }
    if ( TabletModeControllerTelemetry::IsEnabled(v25, v24) )
    {
      wil::details::static_lazy<TabletModeControllerTelemetry>::get(
        v26,
        _lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
      TabletModeControllerTelemetry::TabletModeSettings_(v27, v16, v37, 0LL, phkResulta, v33, v34, v35);
    }
    TabletModeController::PublishWnfStateData((unsigned int)*v10);
    ThreadpoolTimer = CreateThreadpoolTimer(TabletModeController::s_TelemetryTimerCallback, this, 0LL);
    *((_QWORD *)this + 95) = ThreadpoolTimer;
    if ( ThreadpoolTimer )
      TabletModeController::UpdateAbsoluteTimer(this);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v39);
  }
  LOBYTE(v13) = 3;
  LOBYTE(v12) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabletPostureWnfNotification>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_TabletPostureWnfNotification>::GetImpl'::`2'::impl,
    v12,
    v13);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DevicePostureApiInShell>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DevicePostureApiInShell>::GetImpl'::`2'::impl,
    1u,
    v29,
    v30);
  return 0LL;
}
