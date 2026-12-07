/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?RecordFeatureUsageCallback@details@wil@@YAXIW4wil_details_ServiceReportingKind@@IPEAUwil_details_FeatureReportingCache@@PEAUwil_details_RecordUsageResult@@@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_xfg_dispatch_icall_nop
 *     wil_details_FeatureReporting_RecordUsageInCache
 *     wil_details_MapReportingKind
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  volatile signed __int32 v2; // edi
  unsigned __int8 v3; // si
  unsigned int v4; // r14d
  __int64 v5; // rax
  __int64 v6; // xmm0_8
  __int64 v7; // r8
  __int64 v8; // r8
  char v10[16]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v11; // [rsp+60h] [rbp-20h]
  _BYTE v12[24]; // [rsp+68h] [rbp-18h] BYREF
  __int64 v13; // [rsp+C0h] [rbp+40h] BYREF
  int v14; // [rsp+C8h] [rbp+48h] BYREF
  char v15; // [rsp+CCh] [rbp+4Ch]
  signed __int32 v16; // [rsp+D0h] [rbp+50h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::GetCachedFeatureEnabledState(
    a1,
    (signed __int32 *)&v13);
  v2 = *a1;
  v3 = v13 & 1;
  if ( (*a1 & 4) == 0 )
  {
    v13 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::GetCachedFeatureEnabledState(
                       a1,
                       &v16);
    LOWORD(v2) = v13;
  }
  v14 = 0;
  v15 = 2;
  LODWORD(v13) = 3;
  v4 = wil_details_MapReportingKind(3, v3);
  v5 = wil_details_FeatureReporting_RecordUsageInCache((__int64)v12, a1 + 2, v4, 0);
  v6 = *(_QWORD *)(v5 + 16);
  *(_OWORD *)v10 = *(_OWORD *)v5;
  v11 = v6;
  wil::details::RecordFeatureUsageCallback(42865538LL, v4, v7, (__int64)(a1 + 2), v10);
  if ( (v2 & 0x400) != 0 )
  {
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x28E1382);
  }
  if ( !(_DWORD)v11 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v8) = 2;
      g_wil_details_realtimeFeatureUsageHook(42865538LL, v4, v8);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      g_wil_details_pfnFeatureLoggingHook(42865538LL, &v14, 0LL, v3, &v13, 0LL, 0, 1LL);
    }
  }
  return v3;
}
