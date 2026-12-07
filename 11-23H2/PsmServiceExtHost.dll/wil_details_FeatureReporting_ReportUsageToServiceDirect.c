/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToServiceDirect
 * Callers:
 *     wil_details_FeatureReporting_ReportUsageToService
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     wil_details_FeatureReporting_RecordUsageInCache
 *     wil_RtlStagingConfig_RecordFeatureUsage
 */

_BOOL8 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v5; // ebp
  __int64 v6; // rax
  _BYTE v8[24]; // [rsp+30h] [rbp-68h] BYREF
  __int128 v9; // [rsp+48h] [rbp-50h] BYREF
  __int64 v10; // [rsp+58h] [rbp-40h]

  v3 = a2;
  v5 = a3;
  v6 = wil_details_FeatureReporting_RecordUsageInCache((__int64)v8, *(_QWORD *)(a1 + 8), a3, SHIDWORD(a2));
  v9 = *(_OWORD *)v6;
  v10 = *(_QWORD *)(v6 + 16);
  if ( g_wil_details_recordFeatureUsage )
  {
    g_wil_details_recordFeatureUsage(*(unsigned int *)(a1 + 24), v5, 1LL, *(_QWORD *)(a1 + 8), &v9);
  }
  if ( (v3 & 0x400) != 0 && v5 != 254 )
  {
    wil_RtlStagingConfig_RecordFeatureUsage(*(_DWORD *)(a1 + 24), v5, (v3 >> 11) & 1);
  }
  return (_DWORD)v10 == 0;
}
