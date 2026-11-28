/*
 * XREFs of ?wil_details_FeatureReporting_RecordUsageInCache@@YA?AUwil_details_RecordUsageResult@@PEAUwil_details_FeatureReportingCache@@W4wil_details_ServiceReportingKind@@II@Z @ 0x180005B40
 * Callers:
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z @ 0x18001ABA4 (-ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_deta.c)
 * Callees:
 *     ?wil_details_FeatureReporting_IncrementOpportunityInCache@@YAXPEAUwil_details_FeatureReportingCache@@W4wil_details_ServiceReportingKind@@IPEAUwil_details_RecordUsageResult@@@Z @ 0x18001E4DC (-wil_details_FeatureReporting_IncrementOpportunityInCache@@YAXPEAUwil_details_FeatureReportingCa.c)
 *     ?wil_details_FeatureReporting_IncrementUsageInCache@@YAXPEAUwil_details_FeatureReportingCache@@W4wil_details_ServiceReportingKind@@IPEAUwil_details_RecordUsageResult@@@Z @ 0x18001E5D0 (-wil_details_FeatureReporting_IncrementUsageInCache@@YAXPEAUwil_details_FeatureReportingCache@@W.c)
 */

__int64 __fastcall wil_details_FeatureReporting_RecordUsageInCache(__int64 a1, volatile signed __int32 *a2, __int64 a3)
{
  int v5; // r9d
  int v6; // ecx
  unsigned int v7; // ecx
  signed __int32 v8; // eax
  int v10; // r8d
  int v11; // r8d
  int v12; // edx
  unsigned __int32 v13; // eax
  int v14; // ecx
  unsigned __int32 v15; // ett

  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( (_DWORD)a3 == 2 || (_DWORD)a3 == 6 )
  {
LABEL_2:
    v5 = 0;
    v6 = 0;
    if ( (_DWORD)a3 == 2 )
    {
      v6 = 2;
    }
    else
    {
      v10 = a3 - 3;
      if ( v10 )
      {
        v11 = v10 - 3;
        if ( v11 )
        {
          if ( v11 == 1 )
            v6 = 16;
        }
        else
        {
          v6 = 4;
        }
      }
      else
      {
        v6 = 8;
      }
    }
    v7 = v6 | 1;
    _m_prefetchw((const void *)a2);
    v8 = _InterlockedOr(a2, v7);
    *(_DWORD *)a1 = (v8 & 1) == 0;
    if ( (v7 & 0xFFFFFFFE & v8) == (v7 & 0xFFFFFFFE) )
      v5 = 1;
    *(_DWORD *)(a1 + 16) = v5;
  }
  else
  {
    switch ( (int)a3 )
    {
      case 0:
      case 4:
        wil_details_FeatureReporting_IncrementUsageInCache(a2, (unsigned int)a3, a3, a1);
        break;
      case 1:
      case 5:
        wil_details_FeatureReporting_IncrementOpportunityInCache(a2, (unsigned int)a3, a3, a1);
        break;
      case 3:
      case 7:
        goto LABEL_2;
      default:
        v12 = a3 - 320;
        if ( (unsigned int)(a3 - 320) < 0x40 )
        {
          v13 = *((_DWORD *)a2 + 1);
          do
          {
            if ( (v13 & 0x10) == 0 || (v14 = 1, ((v13 >> 5) & 0x3F) != v12) )
              v14 = 0;
            *(_DWORD *)(a1 + 16) = v14;
            v15 = v13;
            v13 = _InterlockedCompareExchange(a2 + 1, (32 * (v12 & 0x3F)) | v13 & 0xFFFFF81F | 0x10, v13);
          }
          while ( v15 != v13 );
        }
        *(_DWORD *)(a1 + 8) = a3;
        *(_DWORD *)(a1 + 4) = 1;
        *(_DWORD *)(a1 + 12) = 0;
        break;
    }
  }
  return a1;
}
