/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToServiceDirect
 * Callers:
 *     wil_details_FeatureReporting_ReportUsageToService
 * Callees:
 *     __security_check_cookie
 *     wil_details_FeatureReporting_RecordUsageInCache
 *     wil_RtlStagingConfig_RecordFeatureUsage
 */

_BOOL8 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  int v5; // edi
  _DWORD *v6; // rax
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
  v10 = *((_QWORD *)v6 + 2);
  v9 = *(_OWORD *)v6;
  if ( (v3 & 0x400) != 0 && v5 != 254 )
  {
    wil_RtlStagingConfig_RecordFeatureUsage(*(_DWORD *)(a1 + 24), v5, (v3 >> 11) & 1);
  }
  return (_DWORD)v10 == 0;
}
