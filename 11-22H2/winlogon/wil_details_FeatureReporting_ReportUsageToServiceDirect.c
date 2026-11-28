/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x14005592C
 * Callers:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x14005589C (wil_details_FeatureReporting_ReportUsageToService.c)
 * Callees:
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     wil_RtlStagingConfig_RecordFeatureUsage @ 0x14004612C (wil_RtlStagingConfig_RecordFeatureUsage.c)
 *     wil_details_FeatureReporting_RecordUsageInCache @ 0x14004C35C (wil_details_FeatureReporting_RecordUsageInCache.c)
 */

_BOOL8 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  int v5; // edi
  __int64 v6; // rax
  _BYTE v8[24]; // [rsp+30h] [rbp-58h] BYREF
  __int128 v9; // [rsp+48h] [rbp-40h]
  __int64 v10; // [rsp+58h] [rbp-30h]

  v3 = a2;
  v5 = a3;
  v6 = wil_details_FeatureReporting_RecordUsageInCache(
         (__int64)v8,
         *(volatile signed __int32 **)(a1 + 8),
         a3,
         SHIDWORD(a2));
  v9 = *(_OWORD *)v6;
  v10 = *(_QWORD *)(v6 + 16);
  if ( (v3 & 0x400) != 0 && v5 != 254 )
    wil_RtlStagingConfig_RecordFeatureUsage(*(_DWORD *)(a1 + 24), v5, (v3 >> 11) & 1);
  return (_DWORD)v10 == 0;
}
