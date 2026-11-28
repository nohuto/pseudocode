/*
 * XREFs of ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_K@Z @ 0x1800BEA74
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PackageStatusInStateRepository@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18000A700 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PackageStatusInStateRepository@@@details@.c)
 * Callees:
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x1800BD7B0 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?RecordFeatureUsageCallback@details@wil@@YAXIW4wil_details_ServiceReportingKind@@IPEAUwil_details_FeatureReportingCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x1800BE99C (-RecordFeatureUsageCallback@details@wil@@YAXIW4wil_details_ServiceReportingKind@@IPEAUwil_detail.c)
 *     ?wil_details_FeatureReporting_IncrementOpportunityInCache@@YAXPEAUwil_details_FeatureReportingCache@@W4wil_details_ServiceReportingKind@@IPEAUwil_details_RecordUsageResult@@@Z @ 0x1800F75E0 (-wil_details_FeatureReporting_IncrementOpportunityInCache@@YAXPEAUwil_details_FeatureReportingCa.c)
 *     wil_details_FeatureReporting_IncrementUsageInCache @ 0x1800F76C8 (wil_details_FeatureReporting_IncrementUsageInCache.c)
 */

__int64 __fastcall wil::details::ReportUsageToServiceDirect(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5)
{
  unsigned int v5; // edi
  int v7; // r14d
  __int64 v8; // rsi
  int v9; // edx
  unsigned int v10; // edx
  signed __int32 v11; // eax
  int v12; // eax
  unsigned __int32 v13; // eax
  unsigned __int32 v14; // ett
  unsigned int v15; // edx
  __int128 v17; // [rsp+30h] [rbp-30h]
  __int64 v18; // [rsp+40h] [rbp-20h]
  char v19[16]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v20; // [rsp+58h] [rbp-8h]

  v5 = 0;
  v18 = 0LL;
  v7 = a3;
  v8 = a1;
  v17 = 0LL;
  if ( !a5 )
    goto LABEL_25;
  if ( a5 == 1 )
  {
LABEL_24:
    wil_details_FeatureReporting_IncrementOpportunityInCache(a1, a5);
    goto LABEL_26;
  }
  if ( (int)a5 <= 1 )
    goto LABEL_17;
  if ( (int)a5 <= 3 )
  {
LABEL_8:
    v9 = 0;
    switch ( a5 )
    {
      case 2u:
        v9 = 2;
        break;
      case 3u:
        v9 = 8;
        break;
      case 6u:
        v9 = 4;
        break;
      case 7u:
        v9 = 16;
        break;
    }
    v10 = v9 | 1;
    _m_prefetchw((const void *)a1);
    v11 = _InterlockedOr((volatile signed __int32 *)a1, v10);
    v10 &= ~1u;
    LODWORD(v17) = (v11 & 1) == 0;
    v12 = v10 & v11;
    a1 = v12 == v10;
    LODWORD(v18) = v12 == v10;
    goto LABEL_26;
  }
  if ( a5 == 4 )
  {
LABEL_25:
    wil_details_FeatureReporting_IncrementUsageInCache(a1, a5);
    goto LABEL_26;
  }
  if ( a5 == 5 )
    goto LABEL_24;
  if ( a5 - 6 <= 1 )
    goto LABEL_8;
LABEL_17:
  a3 = a5 - 320;
  if ( (unsigned int)a3 < 0x40 )
  {
    v13 = *(_DWORD *)(a1 + 4);
    do
    {
      if ( (v13 & 0x10) == 0 || (LODWORD(v18) = 1, ((v13 >> 5) & 0x3F) != (_DWORD)a3) )
        LODWORD(v18) = 0;
      a1 = (32 * (((_BYTE)a5 - 64) & 0x3F)) | v13 & 0xFFFFF81F | 0x10;
      v14 = v13;
      v13 = _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 4), a1, v13);
    }
    while ( v14 != v13 );
  }
  *((_QWORD *)&v17 + 1) = a5;
  DWORD1(v17) = 1;
LABEL_26:
  *(_OWORD *)v19 = v17;
  v20 = v18;
  wil::details::RecordFeatureUsageCallback(a1, a5, a3, (struct wil_details_FeatureReportingCache *)v8, v19);
  if ( v7 )
  {
    v15 = a5 | 0x80000000;
    if ( !a4 )
      v15 = a5;
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x1C5D2D7, v15, 0, 0LL);
  }
  LOBYTE(v5) = (_DWORD)v20 == 0;
  return v5;
}
