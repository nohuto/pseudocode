/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceLogon@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180004340
 * Callers:
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180005420 (-OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceSecureDesktop@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180008120 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceSecureDeskt.c)
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x1800083E0 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1800114D0 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TouchKeyboard.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHHH@Z @ 0x180011D48 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHHH@Z.c)
 *     ?OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x18001B858 (-OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 * Callees:
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z @ 0x180004984 (-ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_deta.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceLogon@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800056A0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceLogon@@@deta.c)
 *     wil_details_MapReportingKind @ 0x1800129F4 (wil_details_MapReportingKind.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180013730 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputServiceLogon>::ReportUsage(
        _DWORD *a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        __int64 a4)
{
  unsigned int v5; // ebx
  unsigned int v6; // edi
  int v7; // eax
  unsigned int v8; // r10d
  char v9; // [rsp+30h] [rbp-48h]
  _BYTE v10[40]; // [rsp+50h] [rbp-28h] BYREF
  int v11; // [rsp+80h] [rbp+8h] BYREF
  char v12; // [rsp+84h] [rbp+Ch]
  unsigned int v13; // [rsp+88h] [rbp+10h] BYREF
  __int64 v14; // [rsp+98h] [rbp+20h]

  v14 = a4;
  v5 = a3;
  v6 = a2;
  if ( (*a1 & 4) == 0 )
    v14 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputServiceLogon>::GetCachedFeatureEnabledState(
                       a1,
                       v10);
  v13 = v5;
  v11 = 0;
  v12 = 3;
  if ( v5 )
  {
    v7 = wil_details_MapReportingKind(v5, v6);
    if ( (unsigned int)wil::details::ReportUsageToServiceDirect(a1 + 2, 13068691LL, (v8 >> 10) & 1, (v8 >> 11) & 1, v7) )
    {
      if ( g_wil_details_pfnFeatureLoggingHook )
      {
        v9 = 0;
        g_wil_details_pfnFeatureLoggingHook(13068691LL, &v11, 0LL, v6, &v13, 0LL, v9, 1LL);
      }
    }
  }
}
