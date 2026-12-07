/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToServiceDirect
 * Callers:
 *     wil_details_FeatureReporting_ReportUsageToService
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     wil_details_FeatureReporting_IncrementOpportunityInCache
 *     wil_details_FeatureReporting_IncrementUsageInCache
 */

__int64 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(
        __int64 a1,
        _RTL_FEATURE_USAGE_REPORT a2,
        __int64 a3)
{
  volatile signed __int32 *v3; // r10
  unsigned int v4; // edi
  unsigned int v6; // esi
  __int16 FeatureId; // bx
  int v8; // r9d
  unsigned __int32 v9; // eax
  unsigned __int32 v10; // ett
  int v11; // ecx
  signed __int32 v12; // edx
  char v13; // r9
  signed __int32 v14; // r8d
  bool v15; // zf
  signed __int32 v16; // eax
  unsigned int v17; // eax
  _RTL_FEATURE_USAGE_REPORT FeatureUsageReport; // [rsp+30h] [rbp-40h] BYREF
  __int128 v20; // [rsp+38h] [rbp-38h] BYREF
  __int64 v21; // [rsp+48h] [rbp-28h]
  __int128 v22; // [rsp+50h] [rbp-20h] BYREF
  __int64 v23; // [rsp+60h] [rbp-10h]

  v3 = *(volatile signed __int32 **)(a1 + 8);
  v4 = 0;
  FeatureUsageReport = a2;
  v21 = 0LL;
  v6 = a3;
  FeatureId = a2.FeatureId;
  v20 = 0LL;
  switch ( (_DWORD)a3 )
  {
    case 0:
      goto LABEL_33;
    case 1:
LABEL_32:
      wil_details_FeatureReporting_IncrementOpportunityInCache(v3, a3, a3, &v20);
      goto LABEL_34;
    case 2:
    case 3:
      goto LABEL_16;
    case 4:
LABEL_33:
      wil_details_FeatureReporting_IncrementUsageInCache(v3, a3, a3, &v20);
      goto LABEL_34;
    case 5:
      goto LABEL_32;
  }
  if ( (unsigned int)(a3 - 6) >= 2 )
  {
    v8 = a3 - 320;
    if ( (unsigned int)(a3 - 320) >= 0x40 )
    {
      goto LABEL_15;
    }
    v9 = *((_DWORD *)v3 + 1);
    do
    {
      if ( (v9 & 0x10) == 0 || (LODWORD(v21) = 1, ((v9 >> 5) & 0x3F) != v8) )
      {
        LODWORD(v21) = 0;
      }
      v10 = v9;
      v9 = _InterlockedCompareExchange(v3 + 1, (32 * (v8 & 0x3F)) | v9 & 0xFFFFF81F | 0x10, v9);
    }
    while ( v10 != v9 );
    if ( !(_DWORD)v21 )
    {
LABEL_15:
      *((_QWORD *)&v20 + 1) = __PAIR64__(*(unsigned int *)&FeatureUsageReport.ReportingKind, a3);
      DWORD1(v20) = 1;
    }
    goto LABEL_34;
  }
LABEL_16:
  v11 = 0;
  switch ( (_DWORD)a3 )
  {
    case 2:
      v11 = 2;
      break;
    case 3:
      v11 = 8;
      break;
    case 6:
      v11 = 4;
      break;
    case 7:
      v11 = 16;
      break;
  }
  v12 = *v3;
  do
  {
    v13 = v12;
    LODWORD(v21) = (v12 | v11) == v12;
    v14 = v12 | v11 | 1;
    if ( (v12 | v11) == v12 )
    {
      v14 = v12 | v11;
    }
    v16 = _InterlockedCompareExchange(v3, v14, v12);
    v15 = v12 == v16;
    v12 = v16;
  }
  while ( !v15 );
  LODWORD(v20) = (v14 & 1) != 0 && (v13 & 1) == 0;
LABEL_34:
  v23 = v21;
  v22 = v20;
  if ( g_wil_details_recordFeatureUsage )
  {
    g_wil_details_recordFeatureUsage(*(unsigned int *)(a1 + 24), v6, 1LL, *(_QWORD *)(a1 + 8), &v22);
  }
  if ( (FeatureId & 0x400) != 0 && v6 != 254 )
  {
    v17 = *(_DWORD *)(a1 + 24);
    FeatureUsageReport.ReportingOptions = 0;
    FeatureUsageReport.FeatureId = v17;
    FeatureUsageReport.ReportingKind = v6;
    if ( (FeatureId & 0x800) != 0 )
    {
      FeatureUsageReport.ReportingOptions |= 1u;
    }
    RtlNotifyFeatureUsage(&FeatureUsageReport);
  }
  LOBYTE(v4) = (_DWORD)v23 == 0;
  return v4;
}
