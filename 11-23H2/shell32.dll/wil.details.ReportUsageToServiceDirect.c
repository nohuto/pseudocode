/*
 * XREFs of ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImageRescale@@@details@wil@@QEAA_NXZ
 *     ?ReportVariantUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HEIW4wil_VariantReportingKind@@_K@Z
 * Callees:
 *     ?RecordFeatureUsageCallback@details@wil@@YAXIW4wil_details_ServiceReportingKind@@IPEAUwil_details_FeatureReportingCache@@PEAUwil_details_RecordUsageResult@@@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_xfg_dispatch_icall_nop
 *     wil_details_FeatureReporting_RecordUsageInCache
 */

__int64 __fastcall wil::details::ReportUsageToServiceDirect(
        volatile signed __int32 *a1,
        unsigned int a2,
        int a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        unsigned int a7,
        unsigned __int8 a8)
{
  __int64 v11; // rax
  __int64 v12; // xmm0_8
  char v14[16]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v15; // [rsp+40h] [rbp-38h]
  _BYTE v16[24]; // [rsp+48h] [rbp-30h] BYREF

  v11 = wil_details_FeatureReporting_RecordUsageInCache((__int64)v16, a1, a5, a6, a7);
  v12 = *(_QWORD *)(v11 + 16);
  *(_OWORD *)v14 = *(_OWORD *)v11;
  v15 = v12;
  wil::details::RecordFeatureUsageCallback(a2, a5, a7, (struct wil_details_FeatureReportingCache *)a1, v14);
  if ( a3 )
  {
    wil::details::WilApi_RecordFeatureUsage((wil::details *)a2);
  }
  if ( (_DWORD)v15 )
  {
    return 0LL;
  }
  if ( g_wil_details_realtimeFeatureUsageHook )
  {
    g_wil_details_realtimeFeatureUsageHook(a2, a5, a8);
  }
  return 1LL;
}
