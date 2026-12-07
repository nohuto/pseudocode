/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToServiceDirect
 * Callers:
 *     wil_details_FeatureReporting_ReportUsageToService
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_RecordUsageInCache
 *     wil_RtlStagingConfig_RecordFeatureUsage
 */

__int64 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(__int64 a1, __int64 a2, __int64 a3)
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
  v6 = wil_details_FeatureReporting_RecordUsageInCache(
         (__int64)v9,
         *(volatile signed __int32 **)(a1 + 8),
         a3,
         SHIDWORD(a2));
  v7 = 0;
  v10 = *(_OWORD *)v6;
  v11 = *(_QWORD *)(v6 + 16);
  if ( g_wil_details_recordFeatureUsage )
  {
    g_wil_details_recordFeatureUsage(*(unsigned int *)(a1 + 24), v5, 1LL, *(_QWORD *)(a1 + 8), &v10);
  }
  if ( (v3 & 0x400) != 0 && v5 != 254 )
  {
    wil_RtlStagingConfig_RecordFeatureUsage(*(_DWORD *)(a1 + 24), v5, (v3 >> 11) & 1);
  }
  LOBYTE(v7) = (_DWORD)v11 == 0;
  return v7;
}
