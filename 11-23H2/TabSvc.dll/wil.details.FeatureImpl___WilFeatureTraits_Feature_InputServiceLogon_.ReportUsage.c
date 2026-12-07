/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceLogon@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHHH@Z
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceSecureDesktop@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceLogon@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z
 *     _guard_xfg_dispatch_icall_nop
 *     wil_details_MapReportingKind
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputServiceLogon>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2,
        __int64 a3,
        int *a4)
{
  int v5; // ebx
  unsigned int v6; // edi
  unsigned int v7; // eax
  unsigned int v8; // r10d
  __int64 v9; // [rsp+28h] [rbp-50h]
  __int64 v10; // [rsp+30h] [rbp-48h]
  int v11; // [rsp+30h] [rbp-48h]
  signed __int32 v12[10]; // [rsp+50h] [rbp-28h] BYREF
  int v13; // [rsp+80h] [rbp+8h] BYREF
  char v14; // [rsp+84h] [rbp+Ch]
  int v15; // [rsp+88h] [rbp+10h] BYREF
  int *v16; // [rsp+98h] [rbp+20h]

  v16 = a4;
  v5 = (unsigned __int8)a3;
  v6 = a2;
  if ( (*a1 & 4) == 0 )
  {
    v16 = *(int **)wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputServiceLogon>::GetCachedFeatureEnabledState(
                     a1,
                     v12,
                     a3,
                     a4);
  }
  v15 = v5;
  v13 = 0;
  v14 = 3;
  if ( v5 )
  {
    v7 = wil_details_MapReportingKind(v5, v6);
    if ( (unsigned int)wil::details::ReportUsageToServiceDirect(
                         a1 + 2,
                         0xC76993u,
                         (v8 >> 10) & 1,
                         (v8 >> 11) & 1,
                         v7,
                         v9,
                         v10,
                         3) )
    {
      if ( g_wil_details_pfnFeatureLoggingHook )
      {
        LOBYTE(v11) = 0;
        g_wil_details_pfnFeatureLoggingHook(13068691LL, &v13, 0LL, v6, &v15, 0LL, v11, 1LL);
      }
    }
  }
}
