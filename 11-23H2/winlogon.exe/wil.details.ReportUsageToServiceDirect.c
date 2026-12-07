/*
 * XREFs of ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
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
        __int64 a6,
        __int64 a7,
        unsigned __int8 a8)
{
  __int64 v11; // rax
  __int64 v12; // xmm0_8
  __int64 v13; // r8
  char v15[16]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v16; // [rsp+40h] [rbp-28h]
  _BYTE v17[24]; // [rsp+48h] [rbp-20h] BYREF

  v11 = wil_details_FeatureReporting_RecordUsageInCache((__int64)v17, a1, a5, 0);
  v12 = *(_QWORD *)(v11 + 16);
  *(_OWORD *)v15 = *(_OWORD *)v11;
  v16 = v12;
  wil::details::RecordFeatureUsageCallback(a2, a5, v13, (__int64)a1, v15);
  if ( a3 )
  {
    wil::details::WilApi_RecordFeatureUsage((wil::details *)a2);
  }
  if ( (_DWORD)v16 )
  {
    return 0LL;
  }
  if ( g_wil_details_realtimeFeatureUsageHook )
  {
    g_wil_details_realtimeFeatureUsageHook(a2, a5, a8);
  }
  return 1LL;
}
