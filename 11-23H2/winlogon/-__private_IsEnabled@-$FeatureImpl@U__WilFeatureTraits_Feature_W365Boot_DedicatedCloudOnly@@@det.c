/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@QEAA_NXZ @ 0x14002F990
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000D5E0 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400209A0 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14002D4B0 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ @ 0x14002F904 (-IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x14002FB18 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudO.c)
 *     ?RecordFeatureUsageCallback@details@wil@@YAXIW4wil_details_ServiceReportingKind@@IPEAUwil_details_FeatureReportingCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x14002FC80 (-RecordFeatureUsageCallback@details@wil@@YAXIW4wil_details_ServiceReportingKind@@IPEAUwil_detail.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x1400395F0 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     wil_details_FeatureReporting_RecordUsageInCache @ 0x14004737C (wil_details_FeatureReporting_RecordUsageInCache.c)
 *     wil_details_MapReportingKind @ 0x140047504 (wil_details_MapReportingKind.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x140057620 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::__private_IsEnabled(
        int *a1)
{
  int v2; // esi
  unsigned __int8 v3; // di
  unsigned int v4; // ebp
  __int64 v5; // rax
  __int64 v6; // xmm0_8
  __int64 v7; // r8
  __int64 v8; // r8
  unsigned int v9; // edx
  char v11[16]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v12; // [rsp+60h] [rbp-48h]
  _BYTE v13[64]; // [rsp+68h] [rbp-40h] BYREF
  __int64 v14; // [rsp+B0h] [rbp+8h] BYREF
  int v15; // [rsp+B8h] [rbp+10h] BYREF
  char v16; // [rsp+BCh] [rbp+14h]
  char v17; // [rsp+C0h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::GetCachedFeatureEnabledState(
    a1,
    &v14);
  v2 = *a1;
  v3 = v14 & 1;
  if ( (*a1 & 4) == 0 )
  {
    v14 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::GetCachedFeatureEnabledState(
                       a1,
                       &v17);
    LOWORD(v2) = v14;
  }
  v15 = 0;
  v16 = 2;
  LODWORD(v14) = 3;
  v4 = wil_details_MapReportingKind(3LL, v3);
  v5 = wil_details_FeatureReporting_RecordUsageInCache(v13, a1 + 2, v4, 0LL);
  v6 = *(_QWORD *)(v5 + 16);
  *(_OWORD *)v11 = *(_OWORD *)v5;
  v12 = v6;
  wil::details::RecordFeatureUsageCallback(45477326LL, v4, v7, a1 + 2);
  if ( (v2 & 0x400) != 0 )
  {
    v9 = v4;
    if ( (v2 & 0x800) != 0 )
      v9 = v4 | 0x80000000;
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x2B5EDCE, v9, 0, 0, v11);
  }
  if ( !(_DWORD)v12 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v8) = 2;
      g_wil_details_realtimeFeatureUsageHook(45477326LL, v4, v8);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
      g_wil_details_pfnFeatureLoggingHook(45477326LL, &v15, 0LL, v3, &v14, 0LL, 0, 1LL);
  }
  return v3;
}
