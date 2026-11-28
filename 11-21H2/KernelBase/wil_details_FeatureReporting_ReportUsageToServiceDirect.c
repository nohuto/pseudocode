/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x180066C10
 * Callers:
 *     CreateProcessInternalW @ 0x180054AE0 (CreateProcessInternalW.c)
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x180066B84 (wil_details_FeatureReporting_ReportUsageToService.c)
 * Callees:
 *     wil_details_FeatureReporting_RecordUsageInCache @ 0x180066CE0 (wil_details_FeatureReporting_RecordUsageInCache.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 *     wil_RtlStagingConfig_RecordFeatureUsage @ 0x1800F756C (wil_RtlStagingConfig_RecordFeatureUsage.c)
 */

__int64 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(
        __int64 a1,
        unsigned int a2,
        int a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 v9; // rax
  unsigned int v10; // ebx
  _BYTE v12[24]; // [rsp+30h] [rbp-68h] BYREF
  __int128 v13; // [rsp+48h] [rbp-50h] BYREF
  __int64 v14; // [rsp+58h] [rbp-40h]

  v9 = wil_details_FeatureReporting_RecordUsageInCache(v12, a1, a5);
  v10 = 0;
  v13 = *(_OWORD *)v9;
  v14 = *(_QWORD *)(v9 + 16);
  if ( g_wil_details_recordFeatureUsage )
    g_wil_details_recordFeatureUsage(a2, a5, 1LL, a1, &v13);
  if ( a3 && a5 != 254 )
    wil_RtlStagingConfig_RecordFeatureUsage(a2, a5, a4);
  LOBYTE(v10) = (_DWORD)v14 == 0;
  return v10;
}
