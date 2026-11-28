/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x1C0008C20
 * Callers:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1C0008BCC (wil_details_FeatureReporting_ReportUsageToService.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     wil_details_FeatureReporting_IncrementOpportunityInCache @ 0x1C004AD18 (wil_details_FeatureReporting_IncrementOpportunityInCache.c)
 *     wil_details_FeatureReporting_IncrementUsageInCache @ 0x1C004AE00 (wil_details_FeatureReporting_IncrementUsageInCache.c)
 */

__int64 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(
        volatile signed __int32 *a1,
        ULONG a2,
        __int64 a3,
        int a4,
        int a5)
{
  unsigned int v5; // edi
  int v7; // r15d
  int v10; // ecx
  unsigned int v11; // ecx
  signed __int32 v12; // eax
  int v13; // edx
  int v14; // r8d
  unsigned __int32 v15; // eax
  unsigned __int32 v16; // ett
  _RTL_FEATURE_USAGE_REPORT FeatureUsageReport; // [rsp+30h] [rbp-40h] BYREF
  __int128 v19; // [rsp+38h] [rbp-38h] BYREF
  __int64 v20; // [rsp+48h] [rbp-28h]
  __int128 v21; // [rsp+50h] [rbp-20h] BYREF
  __int64 v22; // [rsp+60h] [rbp-10h]

  v5 = 0;
  v20 = 0LL;
  v7 = a3;
  v19 = 0LL;
  if ( !a5 )
    goto LABEL_27;
  if ( a5 == 1 )
  {
LABEL_26:
    wil_details_FeatureReporting_IncrementOpportunityInCache(a1, (unsigned int)a5, a3, &v19);
    goto LABEL_28;
  }
  if ( a5 <= 1 )
    goto LABEL_19;
  if ( a5 <= 3 )
  {
LABEL_8:
    v10 = 0;
    switch ( a5 )
    {
      case 2:
        v10 = 2;
        break;
      case 3:
        v10 = 8;
        break;
      case 6:
        v10 = 4;
        break;
      case 7:
        v10 = 16;
        break;
    }
    v11 = v10 | 1;
    _m_prefetchw((const void *)a1);
    v12 = _InterlockedOr(a1, v11);
    v13 = v19;
    if ( (v12 & 1) == 0 )
      v13 = 1;
    LODWORD(v19) = v13;
    LODWORD(v20) = (v12 & v11 & 0xFFFFFFFE) == (v11 & 0xFFFFFFFE);
    goto LABEL_28;
  }
  if ( a5 == 4 )
  {
LABEL_27:
    wil_details_FeatureReporting_IncrementUsageInCache(a1, (unsigned int)a5, a3, &v19);
    goto LABEL_28;
  }
  if ( a5 == 5 )
    goto LABEL_26;
  if ( (unsigned int)(a5 - 6) <= 1 )
    goto LABEL_8;
LABEL_19:
  v14 = a5 - 320;
  if ( (unsigned int)(a5 - 320) < 0x40 )
  {
    v15 = *((_DWORD *)a1 + 1);
    do
    {
      if ( (v15 & 0x10) == 0 || (LODWORD(v20) = 1, ((v15 >> 5) & 0x3F) != v14) )
        LODWORD(v20) = 0;
      v16 = v15;
      v15 = _InterlockedCompareExchange(a1 + 1, (32 * (v14 & 0x3F)) | v15 & 0xFFFFF81F | 0x10, v15);
    }
    while ( v16 != v15 );
  }
  *((_QWORD *)&v19 + 1) = (unsigned int)a5;
  DWORD1(v19) = 1;
LABEL_28:
  v22 = v20;
  v21 = v19;
  if ( g_wil_details_recordFeatureUsage )
    g_wil_details_recordFeatureUsage(a2, (unsigned int)a5, 1LL, a1, &v21);
  if ( v7 && a5 != 254 )
  {
    FeatureUsageReport.ReportingOptions = 0;
    FeatureUsageReport.FeatureId = a2;
    FeatureUsageReport.ReportingKind = a5;
    if ( a4 )
      FeatureUsageReport.ReportingOptions |= 1u;
    RtlNotifyFeatureUsage(&FeatureUsageReport);
  }
  LOBYTE(v5) = (_DWORD)v22 == 0;
  return v5;
}
