/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x14009AC28
 * Callers:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x14009AB98 (wil_details_FeatureReporting_ReportUsageToService.c)
 * Callees:
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1400406A0 (_guard_xfg_dispatch_icall_nop.c)
 *     wil_RtlStagingConfig_RecordFeatureUsage @ 0x14009A804 (wil_RtlStagingConfig_RecordFeatureUsage.c)
 *     wil_details_FeatureReporting_RecordUsageInCache @ 0x14009AA4C (wil_details_FeatureReporting_RecordUsageInCache.c)
 */

__int64 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        unsigned int a5)
{
  _DWORD *v7; // rax
  __int64 v8; // rcx
  unsigned int v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-48h] BYREF
  __int128 v12; // [rsp+48h] [rbp-30h] BYREF
  __int64 v13; // [rsp+58h] [rbp-20h]

  v7 = wil_details_FeatureReporting_RecordUsageInCache((__int64)&v11, a2, a5);
  v9 = 0;
  v12 = *(_OWORD *)v7;
  v13 = *((_QWORD *)v7 + 2);
  if ( g_wil_details_recordFeatureUsage )
    g_wil_details_recordFeatureUsage(25343295LL, a5, 1LL, &Feature_VailContainerBsdr__private_reporting, &v12);
  if ( a3 && a5 != 254 )
    wil_RtlStagingConfig_RecordFeatureUsage(v8, a5, a4);
  LOBYTE(v9) = (_DWORD)v13 == 0;
  return v9;
}
