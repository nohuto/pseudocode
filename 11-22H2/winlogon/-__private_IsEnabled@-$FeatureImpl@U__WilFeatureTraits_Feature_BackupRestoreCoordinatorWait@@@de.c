/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait@@@details@wil@@QEAA_NXZ @ 0x14002E994
 * Callers:
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x140012FA0 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x14002EAE8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_BackupRestoreCoordinator.c)
 *     ?RecordFeatureUsageCallback@details@wil@@YAXIW4wil_details_ServiceReportingKind@@IPEAUwil_details_FeatureReportingCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x14002FC70 (-RecordFeatureUsageCallback@details@wil@@YAXIW4wil_details_ServiceReportingKind@@IPEAUwil_detail.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x140039520 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     wil_details_FeatureReporting_RecordUsageInCache @ 0x14004C35C (wil_details_FeatureReporting_RecordUsageInCache.c)
 *     wil_details_MapReportingKind @ 0x14004C4E4 (wil_details_MapReportingKind.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x140056510 (_guard_xfg_dispatch_icall_nop.c)
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::__private_IsEnabled(
        int *a1)
{
  int v2; // edi
  unsigned __int8 v3; // si
  unsigned int v4; // r14d
  __int64 v5; // rax
  __int64 v6; // xmm0_8
  __int64 v7; // r8
  __int64 v8; // r8
  unsigned int v9; // r9d
  unsigned int v10; // edx
  char v12[16]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v13; // [rsp+60h] [rbp-20h]
  _BYTE v14[24]; // [rsp+68h] [rbp-18h] BYREF
  __int64 v15; // [rsp+C0h] [rbp+40h] BYREF
  int v16; // [rsp+C8h] [rbp+48h] BYREF
  char v17; // [rsp+CCh] [rbp+4Ch]
  char v18; // [rsp+D0h] [rbp+50h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::GetCachedFeatureEnabledState(
    a1,
    &v15);
  v2 = *a1;
  v3 = v15 & 1;
  if ( (*a1 & 4) == 0 )
  {
    v15 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::GetCachedFeatureEnabledState(
                       a1,
                       &v18);
    LOWORD(v2) = v15;
  }
  v16 = 0;
  v17 = 2;
  LODWORD(v15) = 3;
  v4 = wil_details_MapReportingKind(3LL, v3);
  v5 = wil_details_FeatureReporting_RecordUsageInCache(v14, a1 + 2, v4, 0LL);
  v6 = *(_QWORD *)(v5 + 16);
  *(_OWORD *)v12 = *(_OWORD *)v5;
  v13 = v6;
  wil::details::RecordFeatureUsageCallback(42865538LL, v4, v7, a1 + 2);
  if ( (v2 & 0x400) != 0 )
  {
    v10 = v4;
    if ( (v2 & 0x800) != 0 )
      v10 = v4 | 0x80000000;
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x28E1382, v10, 0, v9, v12);
  }
  if ( !(_DWORD)v13 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v8) = 2;
      g_wil_details_realtimeFeatureUsageHook(42865538LL, v4, v8);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
      g_wil_details_pfnFeatureLoggingHook(42865538LL, &v16, 0LL, v3, &v15, 0LL, 0, 1LL);
  }
  return v3;
}
