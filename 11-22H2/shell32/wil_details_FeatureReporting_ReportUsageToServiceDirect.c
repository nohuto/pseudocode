/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x1800FC3A4
 * Callers:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1800FC300 (wil_details_FeatureReporting_ReportUsageToService.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     wil_RtlStagingConfig_RecordFeatureUsage @ 0x1800FBED4 (wil_RtlStagingConfig_RecordFeatureUsage.c)
 *     wil_details_FeatureReporting_RecordUsageInCache @ 0x1800FC168 (wil_details_FeatureReporting_RecordUsageInCache.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rax
  unsigned int v6; // edi
  _BYTE v8[24]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v9; // [rsp+48h] [rbp-30h] BYREF
  __int64 v10; // [rsp+58h] [rbp-20h]

  v3 = a2;
  v5 = wil_details_FeatureReporting_RecordUsageInCache(
         (__int64)v8,
         (volatile signed __int32 *)&Feature_ID56287097__private_reporting,
         a3,
         SHIDWORD(a2),
         1);
  v6 = 0;
  v9 = *(_OWORD *)v5;
  v10 = *(_QWORD *)(v5 + 16);
  if ( g_wil_details_recordFeatureUsage )
    g_wil_details_recordFeatureUsage(56287097LL, a3, 1LL, &Feature_ID56287097__private_reporting, &v9);
  if ( (v3 & 0x400) != 0 && a3 != 254 )
    wil_RtlStagingConfig_RecordFeatureUsage(56287097LL, a3, (v3 >> 11) & 1);
  LOBYTE(v6) = (_DWORD)v10 == 0;
  return v6;
}
