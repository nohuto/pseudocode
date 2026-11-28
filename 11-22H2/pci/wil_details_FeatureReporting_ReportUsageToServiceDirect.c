/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x1C0001D60
 * Callers:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1C0001C30 (wil_details_FeatureReporting_ReportUsageToService.c)
 * Callees:
 *     wil_details_FeatureReporting_RecordUsageInCache @ 0x1C0001E00 (wil_details_FeatureReporting_RecordUsageInCache.c)
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  __int16 v3; // bx
  unsigned int v5; // ebp
  __int64 v6; // rax
  ULONG *v7; // rsi
  unsigned int v8; // edi
  ULONG v10; // eax
  _RTL_FEATURE_USAGE_REPORT FeatureUsageReport; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v12[24]; // [rsp+38h] [rbp-60h] BYREF
  __int128 v13; // [rsp+50h] [rbp-48h] BYREF
  __int64 v14; // [rsp+60h] [rbp-38h]

  v3 = a2;
  v5 = a3;
  v6 = wil_details_FeatureReporting_RecordUsageInCache(v12, *(_QWORD *)(a1 + 8), a3, HIDWORD(a2));
  v7 = (ULONG *)(a1 + 24);
  v13 = *(_OWORD *)v6;
  v14 = *(_QWORD *)(v6 + 16);
  if ( g_wil_details_recordFeatureUsage )
    g_wil_details_recordFeatureUsage(*v7, v5, 1LL, *(_QWORD *)(a1 + 8), &v13);
  v8 = 0;
  if ( (v3 & 0x400) != 0 && v5 != 254 )
  {
    v10 = *v7;
    FeatureUsageReport.ReportingOptions = 0;
    FeatureUsageReport.FeatureId = v10;
    FeatureUsageReport.ReportingKind = v5;
    if ( (v3 & 0x800) != 0 )
      FeatureUsageReport.ReportingOptions |= 1u;
    RtlNotifyFeatureUsage(&FeatureUsageReport);
  }
  if ( !(_DWORD)v14 )
    return 1;
  return v8;
}
