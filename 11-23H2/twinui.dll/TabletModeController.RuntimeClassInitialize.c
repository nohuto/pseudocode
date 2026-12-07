/*
 * XREFs of ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VTabletModeController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z
 *     ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z
 *     ?InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z
 *     ?IsPPIEdition@@YA_NXZ
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ
 *     ?PublishWnfStateData@TabletModeController@@CAXW4_TABLETMODESTATE@@@Z
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DevicePostureApiInShell@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Hub_AllowTabletMode@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TabletPostureWnfNotification@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@W4SHELLMODE_TRIGGER_CONFIG@@H@Z
 *     ?TabletModeSettings_@TabletModeControllerTelemetry@@QEAAXW4SHELLMODE_PREFERENCE@@W4SHELLMODE_TRIGGER_CONFIG@@_N@Z
 *     ?TabletModeToast_Initialize@@YAJXZ
 *     ?UpdateAbsoluteTimer@TabletModeController@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TabletModeController::RuntimeClassInitialize(
        TabletModeController *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  int v5; // edi
  __int64 v6; // rdx
  enum _TABLETMODESTATE *v8; // rdx
  bool v9; // si
  int *v10; // rdi
  unsigned int v11; // eax
  int *v12; // r9
  __int64 v13; // r8
  int *v14; // r9
  char v15; // al
  int v16; // esi
  char v17; // cl
  int v18; // edx
  unsigned int *v19; // r8
  bool v20; // al
  int v21; // edx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  PTP_TIMER ThreadpoolTimer; // rax
  __int64 v27; // r8
  int *v28; // r9
  bool v29; // [rsp+40h] [rbp-40h] BYREF
  int v30; // [rsp+44h] [rbp-3Ch] BYREF
  int v31; // [rsp+48h] [rbp-38h] BYREF
  HKEY phkResult; // [rsp+50h] [rbp-30h] BYREF
  _OWORD v33[2]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DevicePostureApiInShell>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DevicePostureApiInShell>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v33[0] = GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a;
  v33[1] = 0LL;
  v5 = CImmersiveShellComponent::RegisterServiceInformation(
         (TabletModeController *)((char *)this + 40),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)v33,
         1uLL);
  if ( v5 < 0 )
  {
    v6 = 57LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v5 = TabletModeToast_Initialize();
  if ( v5 < 0 )
  {
    v6 = 58LL;
    goto LABEL_3;
  }
  v9 = 1;
  v29 = 1;
  v10 = (int *)((char *)this + 192);
  if ( (int)TabletModeHelpers::QueryTabletMode((_DWORD *)this + 48, v8) >= 0 )
  {
    CreateShellSessionSubKey(L"TabletModeControllerInitialized", 1u, &v29, 0LL);
    v9 = v29;
  }
  v11 = TabletModeController::InitializeModeTriggerCachedValue(this);
  wil::details::in1diag3::Log_IfFailedWithExpected(
    retaddr,
    72LL,
    (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    (const char *)v11,
    1u,
    0x80070002);
  if ( v9 )
  {
    if ( IsPPIEdition() )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_Hub_AllowTabletMode>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_Hub_AllowTabletMode>::GetImpl'::`2'::impl,
        1u,
        v13,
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
      {
        *((_DWORD *)this + 186) = 5;
      }
    }
    TabletModeController::HandleSwitchModeTelemetry((__int64)this, v18, 8 - (*((_DWORD *)this + 186) != 5));
    phkResult = 0LL;
    v20 = !RegOpenKeyExW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TabletMode",
             0,
             0x20019u,
             &phkResult)
       && SHRegValueExists(phkResult, L"STCDefaultMigrationCompleted", v19);
    *((_BYTE *)this + 250) = v20;
    v30 = 1;
    v31 = 1;
    (*(void (__fastcall **)(char *, int *, int *))(*((_QWORD *)this + 13) + 48LL))((char *)this + 104, &v30, &v31);
    *((_DWORD *)this + 150) = v30;
    *((_DWORD *)this + 151) = v31;
    v21 = *((_DWORD *)this + 186);
    v22 = (unsigned int)*v10;
    *((_DWORD *)this + 147) = *((_DWORD *)this + 148);
    *((_DWORD *)this + 148) = v22 == 1;
    *((_DWORD *)this + 149) = 8 - (v21 != 5);
    if ( TabletModeControllerTelemetry::IsEnabled(v22) )
    {
      wil::details::static_lazy<TabletModeControllerTelemetry>::get(
        v23,
        (void (__cdecl *)())_lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
      TabletModeControllerTelemetry::TabletModeCSMEvent_(
        *((unsigned int *)this + 150),
        *((_DWORD *)this + 145),
        *((_DWORD *)this + 146),
        *((_DWORD *)this + 147),
        *((_DWORD *)this + 148),
        *((_DWORD *)this + 149),
        *((_DWORD *)this + 150),
        *((_DWORD *)this + 151));
    }
    if ( TabletModeControllerTelemetry::IsEnabled(v23) )
    {
      wil::details::static_lazy<TabletModeControllerTelemetry>::get(
        v24,
        (void (__cdecl *)())_lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
      TabletModeControllerTelemetry::TabletModeSettings_(v25, v16, v30, 0);
    }
    TabletModeController::PublishWnfStateData(*v10);
    ThreadpoolTimer = CreateThreadpoolTimer(TabletModeController::s_TelemetryTimerCallback, this, 0LL);
    *((_QWORD *)this + 95) = ThreadpoolTimer;
    if ( ThreadpoolTimer )
    {
      TabletModeController::UpdateAbsoluteTimer(this);
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabletPostureWnfNotification>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_TabletPostureWnfNotification>::GetImpl'::`2'::impl,
    1u,
    3u,
    v12);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DevicePostureApiInShell>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DevicePostureApiInShell>::GetImpl'::`2'::impl,
    1u,
    v27,
    v28);
  return 0LL;
}
