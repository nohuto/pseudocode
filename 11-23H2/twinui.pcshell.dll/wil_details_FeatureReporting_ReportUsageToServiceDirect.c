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

__int64 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v4; // esi
  __int64 v5; // rax
  unsigned int v6; // edi
  __int64 v8; // [rsp+20h] [rbp-58h]
  _BYTE v9[24]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v10; // [rsp+48h] [rbp-30h] BYREF
  __int64 v11; // [rsp+58h] [rbp-20h]

  v3 = a2;
  v4 = a3;
  v5 = wil_details_FeatureReporting_RecordUsageInCache(
         (__int64)v9,
         (volatile signed __int32 *)&Feature_AslPiiFilter_EmailAddresses__private_reporting,
         a3,
         SHIDWORD(a2),
         v8);
  v6 = 0;
  v10 = *(_OWORD *)v5;
  v11 = *(_QWORD *)(v5 + 16);
  if ( g_wil_details_recordFeatureUsage )
  {
    g_wil_details_recordFeatureUsage(55991892LL, v4, 1LL, &Feature_AslPiiFilter_EmailAddresses__private_reporting, &v10);
  }
  if ( (v3 & 0x400) != 0 && v4 != 254 )
  {
    wil_RtlStagingConfig_RecordFeatureUsage(55991892, v4, (v3 >> 11) & 1);
  }
  LOBYTE(v6) = (_DWORD)v11 == 0;
  return v6;
}
