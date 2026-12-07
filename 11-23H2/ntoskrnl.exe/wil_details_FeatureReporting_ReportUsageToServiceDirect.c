/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToServiceDirect
 * Callers:
 *     wil_details_FeatureReporting_ReportUsageToService
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CmFcManagerNotifyFeatureUsage
 *     wil_atomic_uint32_compare_exchange_relaxed
 *     wil_details_FeatureReporting_IncrementOpportunityInCache
 *     wil_details_FeatureReporting_IncrementUsageInCache
 */

__int64 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4)
{
  __int64 v4; // r10
  unsigned int v6; // edi
  __int16 v8; // bx
  __int64 v9; // r15
  int v10; // r9d
  volatile signed __int32 v11; // ecx
  signed __int32 v12; // r8d
  char v13; // r8
  unsigned int v14; // r11d
  unsigned int v15; // r8d
  int v16; // r10d
  int v17; // r9d
  __int64 v19; // [rsp+30h] [rbp-29h] BYREF
  __int128 v20; // [rsp+38h] [rbp-21h] BYREF
  __int64 v21; // [rsp+48h] [rbp-11h]
  __int64 v22; // [rsp+50h] [rbp-9h]
  __int128 v23; // [rsp+58h] [rbp-1h] BYREF
  __int64 v24; // [rsp+68h] [rbp+Fh]

  v4 = *(_QWORD *)(a1 + 8);
  v6 = 0;
  v22 = a2;
  v21 = 0LL;
  v8 = a2;
  v9 = a1;
  v20 = 0LL;
  switch ( a3 )
  {
    case 0u:
    case 4u:
      wil_details_FeatureReporting_IncrementUsageInCache((volatile signed __int32 *)v4, a3, a4, &v20);
      break;
    case 1u:
    case 5u:
      wil_details_FeatureReporting_IncrementOpportunityInCache((volatile signed __int32 *)v4, a3, a4, &v20);
      break;
    case 2u:
    case 3u:
    case 6u:
    case 7u:
      v10 = 0;
      switch ( a3 )
      {
        case 2u:
          v10 = 2;
          break;
        case 3u:
          v10 = 8;
          break;
        case 6u:
          v10 = 4;
          break;
        case 7u:
          v10 = 16;
          break;
      }
      v11 = *(_DWORD *)v4;
      LODWORD(v19) = *(_DWORD *)v4;
      while ( 1 )
      {
        v12 = v11 | v10 | 1;
        LODWORD(v21) = (v11 | v10) == v11;
        if ( (v11 | v10) == v11 )
        {
          v12 = v11 | v10;
        }
        if ( (unsigned int)wil_atomic_uint32_compare_exchange_relaxed(
                             (volatile signed __int32 *)v4,
                             (signed __int32 *)&v19,
                             v12) )
        {
          break;
        }
        v11 = v19;
      }
      LODWORD(v20) = (v13 & 1) != 0 && (v19 & 1) == 0;
      break;
    default:
      v14 = a3 - 320;
      if ( a3 - 320 >= 0x40 )
      {
        goto LABEL_30;
      }
      v15 = *(_DWORD *)(v4 + 4);
      a1 = v4 + 4;
      LODWORD(v19) = v15;
      v16 = 32 * (v14 & 0x3F);
      while ( 1 )
      {
        LODWORD(v21) = (v15 & 0x10) != 0 && ((v15 >> 5) & 0x3F) == v14;
        if ( (unsigned int)wil_atomic_uint32_compare_exchange_relaxed(
                             (volatile signed __int32 *)a1,
                             (signed __int32 *)&v19,
                             v16 | v15 & 0xFFFFF81F | 0x10) )
        {
          break;
        }
        v15 = v19;
      }
      if ( !v17 )
      {
LABEL_30:
        *((_QWORD *)&v20 + 1) = __PAIR64__(HIDWORD(v22), a3);
        DWORD1(v20) = a4;
      }
      break;
  }
  v24 = v21;
  v23 = v20;
  if ( g_wil_details_recordFeatureUsage )
  {
    g_wil_details_recordFeatureUsage(*(unsigned int *)(v9 + 24), a3, a4, *(_QWORD *)(v9 + 8), &v23);
  }
  if ( (v8 & 0x400) != 0 && a3 != 254 )
  {
    LODWORD(v19) = *(_DWORD *)(v9 + 24);
    HIDWORD(v19) = (unsigned __int16)a3;
    if ( (v8 & 0x800) != 0 )
    {
      HIWORD(v19) |= 1u;
    }
    CmFcManagerNotifyFeatureUsage(a1, &v19);
  }
  LOBYTE(v6) = (_DWORD)v24 == 0;
  return v6;
}
