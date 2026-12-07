/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?RecordFeatureUsageCallback@details@wil@@YAXIW4wil_details_ServiceReportingKind@@IPEAUwil_details_FeatureReportingCache@@PEAUwil_details_RecordUsageResult@@@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_xfg_dispatch_icall_nop
 *     wil_details_FeatureReporting_RecordUsageInCache
 *     wil_details_MapReportingKind
 */

__int64 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::__private_IsEnabled(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  __int64 v5; // r8
  int *v6; // r9
  volatile signed __int32 v7; // esi
  unsigned __int8 v8; // di
  unsigned int v9; // ebp
  __int64 v10; // rax
  __int64 v11; // xmm0_8
  __int64 v12; // r8
  __int64 v13; // r8
  char v15[16]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v16; // [rsp+60h] [rbp-48h]
  _BYTE v17[64]; // [rsp+68h] [rbp-40h] BYREF
  __int64 v18; // [rsp+B0h] [rbp+8h] BYREF
  int v19; // [rsp+B8h] [rbp+10h] BYREF
  char v20; // [rsp+BCh] [rbp+14h]
  signed __int32 v21; // [rsp+C0h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::GetCachedFeatureEnabledState(
    a1,
    (signed __int32 *)&v18,
    a3,
    a4);
  v7 = *a1;
  v8 = v18 & 1;
  if ( (*a1 & 4) == 0 )
  {
    v18 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::GetCachedFeatureEnabledState(
                       a1,
                       &v21,
                       v5,
                       v6);
    LOWORD(v7) = v18;
  }
  v19 = 0;
  v20 = 2;
  LODWORD(v18) = 3;
  v9 = wil_details_MapReportingKind(3, v8);
  v10 = wil_details_FeatureReporting_RecordUsageInCache((__int64)v17, a1 + 2, v9, 0);
  v11 = *(_QWORD *)(v10 + 16);
  *(_OWORD *)v15 = *(_OWORD *)v10;
  v16 = v11;
  wil::details::RecordFeatureUsageCallback(45477326LL, v9, v12, (__int64)(a1 + 2), v15);
  if ( (v7 & 0x400) != 0 )
  {
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x2B5EDCE);
  }
  if ( !(_DWORD)v16 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v13) = 2;
      g_wil_details_realtimeFeatureUsageHook(45477326LL, v9, v13);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      g_wil_details_pfnFeatureLoggingHook(45477326LL, &v19, 0LL, v8, &v18, 0LL, 0, 1LL);
    }
  }
  return v8;
}
