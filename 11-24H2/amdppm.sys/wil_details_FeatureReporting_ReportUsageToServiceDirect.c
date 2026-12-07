/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToServiceDirect
 * Callers:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureReporting_ReportVariantUsageToService
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     wil_details_FeatureReporting_RecordUsageInCache
 */

__int64 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v3; // bx
  unsigned int v4; // esi
  _DWORD *v5; // rax
  unsigned int v6; // edi
  _RTL_FEATURE_USAGE_REPORT FeatureUsageReport; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v9[24]; // [rsp+38h] [rbp-50h] BYREF
  __int128 v10; // [rsp+50h] [rbp-38h] BYREF
  __int64 v11; // [rsp+60h] [rbp-28h]

  v3 = a2;
  v4 = a3;
  v5 = wil_details_FeatureReporting_RecordUsageInCache(
         (__int64)v9,
         (volatile signed __int32 *)&Feature_QosHysteresisExperiment__private_reporting,
         a3,
         SHIDWORD(a2));
  v6 = 0;
  v10 = *(_OWORD *)v5;
  v11 = *((_QWORD *)v5 + 2);
  if ( g_wil_details_recordFeatureUsage )
  {
    g_wil_details_recordFeatureUsage(58222274LL, v4, 1LL, &Feature_QosHysteresisExperiment__private_reporting, &v10);
  }
  if ( (v3 & 0x400) != 0 && v4 != 254 )
  {
    FeatureUsageReport.ReportingOptions = 0;
    FeatureUsageReport.FeatureId = 58222274;
    FeatureUsageReport.ReportingKind = v4;
    if ( (v3 & 0x800) != 0 )
    {
      FeatureUsageReport.ReportingOptions |= 1u;
    }
    RtlNotifyFeatureUsage(&FeatureUsageReport);
  }
  LOBYTE(v6) = (_DWORD)v11 == 0;
  return v6;
}
