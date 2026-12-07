/*
 * XREFs of wil_details_FeatureReporting_RecordUsageInCache
 * Callers:
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect
 * Callees:
 *     wil_atomic_uint32_compare_exchange_relaxed
 *     wil_details_FeatureReporting_IncrementOpportunityInCache
 *     wil_details_FeatureReporting_IncrementUsageInCache
 */

__int64 __fastcall wil_details_FeatureReporting_RecordUsageInCache(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v4; // r10d
  volatile signed __int32 *v6; // r11
  int v8; // r9d
  volatile signed __int32 v9; // ecx
  signed __int32 v10; // r8d
  char v11; // r8
  __int64 result; // rax
  int v13; // r9d
  int v14; // edi
  volatile unsigned __int32 v15; // r8d
  volatile signed __int32 *v16; // rcx
  int v17; // r11d
  int v18; // eax
  volatile signed __int32 i; // [rsp+40h] [rbp+18h] BYREF

  v4 = a3;
  v6 = (volatile signed __int32 *)a2;
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  switch ( (int)a3 )
  {
    case 0:
    case 4:
      wil_details_FeatureReporting_IncrementUsageInCache((volatile signed __int32 *)a2, a3, a3, (_DWORD *)a1);
      result = a1;
      break;
    case 1:
    case 5:
      wil_details_FeatureReporting_IncrementOpportunityInCache((volatile signed __int32 *)a2, a3, a3, (_DWORD *)a1);
      result = a1;
      break;
    case 2:
    case 3:
    case 6:
    case 7:
      v8 = 0;
      switch ( (_DWORD)a3 )
      {
        case 2:
          v8 = 2;
          break;
        case 3:
          v8 = 8;
          break;
        case 6:
          v8 = 4;
          break;
        case 7:
          v8 = 16;
          break;
      }
      v9 = *(_DWORD *)a2;
      for ( i = *(_DWORD *)a2; ; v9 = i )
      {
        v10 = v9 | v8 | 1;
        *(_DWORD *)(a1 + 16) = (v9 | v8) == v9;
        if ( (v9 | v8) == v9 )
        {
          v10 = v9 | v8;
        }
        if ( (unsigned int)wil_atomic_uint32_compare_exchange_relaxed(v6, (signed __int32 *)&i, v10) )
        {
          break;
        }
      }
      if ( (v11 & 1) == 0 || (i & 1) != 0 )
      {
        result = a1;
        *(_DWORD *)a1 = 0;
      }
      else
      {
        result = a1;
        *(_DWORD *)a1 = 1;
      }
      break;
    default:
      v13 = 1;
      v14 = a3 - 320;
      if ( (unsigned int)(a3 - 320) >= 0x40 )
      {
        goto LABEL_30;
      }
      v15 = *(_DWORD *)(a2 + 4);
      v16 = (volatile signed __int32 *)(a2 + 4);
      i = v15;
      v17 = 32 * (v14 & 0x3F);
      while ( 1 )
      {
        v18 = (v15 & 0x10) != 0 && ((v15 >> 5) & 0x3F) == v14 ? v13 : 0;
        *(_DWORD *)(a1 + 16) = v18;
        if ( (unsigned int)wil_atomic_uint32_compare_exchange_relaxed(
                             v16,
                             (signed __int32 *)&i,
                             v17 | v15 & 0xFFFFF81F | 0x10) )
        {
          break;
        }
        v15 = i;
      }
      if ( !*(_DWORD *)(a1 + 16) )
      {
LABEL_30:
        *(_DWORD *)(a1 + 8) = v4;
        *(_DWORD *)(a1 + 4) = v13;
        *(_DWORD *)(a1 + 12) = a4;
      }
      result = a1;
      break;
  }
  return result;
}
