/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x18008AC98
 * Callers:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x18002713C (wil_details_FeatureReporting_ReportUsageToService.c)
 * Callees:
 *     wil_details_FeatureReporting_RecordUsageInCache @ 0x18008AD4C (wil_details_FeatureReporting_RecordUsageInCache.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 *     wil_RtlStagingConfig_RecordFeatureUsage @ 0x180125094 (wil_RtlStagingConfig_RecordFeatureUsage.c)
 */

__int64 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v5; // ebp
  __int64 v6; // rax
  unsigned int v7; // esi
  _BYTE v9[24]; // [rsp+30h] [rbp-68h] BYREF
  __int128 v10; // [rsp+48h] [rbp-50h] BYREF
  __int64 v11; // [rsp+58h] [rbp-40h]

  v3 = a2;
  v5 = a3;
  v6 = wil_details_FeatureReporting_RecordUsageInCache(v9, *(_QWORD *)(a1 + 8), a3, HIDWORD(a2));
  v7 = 0;
  v10 = *(_OWORD *)v6;
  v11 = *(_QWORD *)(v6 + 16);
  if ( g_wil_details_recordFeatureUsage )
    g_wil_details_recordFeatureUsage(*(unsigned int *)(a1 + 24), v5, 1LL, *(_QWORD *)(a1 + 8), &v10);
  if ( (v3 & 0x400) != 0 && v5 != 254 )
    wil_RtlStagingConfig_RecordFeatureUsage(*(unsigned int *)(a1 + 24), v5, (v3 >> 11) & 1);
  LOBYTE(v7) = (_DWORD)v11 == 0;
  return v7;
}
