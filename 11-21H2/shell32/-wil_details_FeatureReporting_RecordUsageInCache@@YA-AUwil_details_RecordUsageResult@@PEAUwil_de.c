/*
 * XREFs of ?wil_details_FeatureReporting_RecordUsageInCache@@YA?AUwil_details_RecordUsageResult@@PEAUwil_details_FeatureReportingCache@@W4wil_details_ServiceReportingKind@@II@Z @ 0x18007FF90
 * Callers:
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_K@Z @ 0x1801160AC (-ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_deta.c)
 * Callees:
 *     ?wil_details_FeatureReporting_IncrementUsageInCache@@YAXPEAUwil_details_FeatureReportingCache@@W4wil_details_ServiceReportingKind@@IPEAUwil_details_RecordUsageResult@@@Z @ 0x18007F93C (-wil_details_FeatureReporting_IncrementUsageInCache@@YAXPEAUwil_details_FeatureReportingCache@@W.c)
 *     ?wil_details_FeatureReporting_IncrementOpportunityInCache@@YAXPEAUwil_details_FeatureReportingCache@@W4wil_details_ServiceReportingKind@@IPEAUwil_details_RecordUsageResult@@@Z @ 0x1800800BC (-wil_details_FeatureReporting_IncrementOpportunityInCache@@YAXPEAUwil_details_FeatureReportingCa.c)
 */

__int64 __fastcall wil_details_FeatureReporting_RecordUsageInCache(
        __int64 a1,
        volatile signed __int32 *a2,
        unsigned int a3,
        int a4,
        unsigned int a5)
{
  int v9; // r8d
  int v10; // ecx
  unsigned int v11; // ecx
  signed __int32 v12; // eax
  bool v13; // zf
  __int64 result; // rax
  __int64 v15; // r9
  unsigned int v16; // r11d
  unsigned int v17; // r11d
  unsigned int v18; // edx
  __int64 v19; // r9
  unsigned __int32 v20; // eax
  int v21; // ecx
  unsigned __int32 v22; // ett

  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a3 == 2 )
  {
LABEL_2:
    v9 = 0;
    v10 = 0;
    if ( a3 == 2 )
    {
      v10 = 2;
    }
    else
    {
      v16 = a3 - 3;
      if ( v16 )
      {
        v17 = v16 - 3;
        if ( v17 )
        {
          if ( v17 == 1 )
            v10 = 16;
        }
        else
        {
          v10 = 4;
        }
      }
      else
      {
        v10 = 8;
      }
    }
    v11 = v10 | 1;
    _m_prefetchw((const void *)a2);
    v12 = _InterlockedOr(a2, v11);
    v13 = (v11 & 0xFFFFFFFE & v12) == (v11 & 0xFFFFFFFE);
    *(_DWORD *)a1 = (v12 & 1) == 0;
    result = a1;
    LOBYTE(v9) = v13;
    *(_DWORD *)(a1 + 16) = v9;
  }
  else
  {
    switch ( a3 )
    {
      case 0u:
      case 4u:
        wil_details_FeatureReporting_IncrementUsageInCache(a2, a3, a5, (_DWORD *)a1);
        result = v19;
        break;
      case 1u:
      case 5u:
        wil_details_FeatureReporting_IncrementOpportunityInCache(a2, a3, a5, a1);
        result = v15;
        break;
      case 3u:
      case 6u:
      case 7u:
        goto LABEL_2;
      default:
        v18 = a3 - 320;
        if ( a3 - 320 < 0x40 )
        {
          v20 = *((_DWORD *)a2 + 1);
          do
          {
            if ( (v20 & 0x10) == 0 || (v21 = 1, ((v20 >> 5) & 0x3F) != v18) )
              v21 = 0;
            *(_DWORD *)(a1 + 16) = v21;
            v22 = v20;
            v20 = _InterlockedCompareExchange(a2 + 1, (32 * (v18 & 0x3F)) | v20 & 0xFFFFF81F | 0x10, v20);
          }
          while ( v22 != v20 );
        }
        *(_DWORD *)(a1 + 4) = a5;
        result = a1;
        *(_DWORD *)(a1 + 8) = a3;
        *(_DWORD *)(a1 + 12) = a4;
        break;
    }
  }
  return result;
}
