/*
 * XREFs of wil_details_FeatureReporting_RecordUsageInCache @ 0x18005CD6C
 * Callers:
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x1802ACE84 (wil_details_FeatureReporting_ReportUsageToServiceDirect.c)
 * Callees:
 *     wil_details_FeatureReporting_IncrementUsageInCache @ 0x18005700C (wil_details_FeatureReporting_IncrementUsageInCache.c)
 *     wil_details_FeatureReporting_IncrementOpportunityInCache @ 0x18006E428 (wil_details_FeatureReporting_IncrementOpportunityInCache.c)
 */

__int64 __fastcall wil_details_FeatureReporting_RecordUsageInCache(
        __int64 a1,
        volatile signed __int32 *a2,
        __int64 a3,
        int a4)
{
  int v4; // r11d
  int v8; // r9d
  unsigned __int32 v9; // eax
  int v10; // ecx
  unsigned __int32 v11; // ett
  int v12; // edx
  int v13; // r8d
  int v14; // r8d
  int v15; // r8d
  signed __int32 v16; // eax
  char v17; // r9
  signed __int32 v18; // r8d
  signed __int32 v19; // ett

  v4 = 0;
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  switch ( (_DWORD)a3 )
  {
    case 0:
      goto LABEL_30;
    case 1:
LABEL_29:
      wil_details_FeatureReporting_IncrementOpportunityInCache(a2, (unsigned int)a3, a3, a1);
      return a1;
    case 2:
    case 3:
      goto LABEL_16;
    case 4:
LABEL_30:
      wil_details_FeatureReporting_IncrementUsageInCache(a2, a3, a3, (_DWORD *)a1);
      return a1;
    case 5:
      goto LABEL_29;
  }
  if ( (unsigned int)(a3 - 6) >= 2 )
  {
    v8 = a3 - 320;
    if ( (int)a3 - 320 >= 64 )
      goto LABEL_15;
    v9 = *((_DWORD *)a2 + 1);
    do
    {
      if ( (v9 & 0x10) == 0 || (v10 = 1, ((v9 >> 5) & 0x3F) != v8) )
        v10 = 0;
      *(_DWORD *)(a1 + 16) = v10;
      v11 = v9;
      v9 = _InterlockedCompareExchange(
             a2 + 1,
             v9 ^ ((unsigned __int16)v9 ^ (unsigned __int16)(32 * v8)) & 0x7E0 | 0x10,
             v9);
    }
    while ( v11 != v9 );
    if ( !*(_DWORD *)(a1 + 16) )
    {
LABEL_15:
      *(_DWORD *)(a1 + 8) = a3;
      *(_DWORD *)(a1 + 4) = 1;
      *(_DWORD *)(a1 + 12) = a4;
    }
    return a1;
  }
LABEL_16:
  v12 = 0;
  v13 = a3 - 2;
  if ( v13 )
  {
    v14 = v13 - 1;
    if ( v14 )
    {
      v15 = v14 - 3;
      if ( v15 )
      {
        if ( v15 == 1 )
          v12 = 16;
      }
      else
      {
        v12 = 4;
      }
    }
    else
    {
      v12 = 8;
    }
  }
  else
  {
    v12 = 2;
  }
  v16 = *a2;
  do
  {
    v17 = v16;
    *(_DWORD *)(a1 + 16) = (v16 | v12) == v16;
    v18 = v16 | v12 | 1;
    if ( (v16 | v12) == v16 )
      v18 = v16 | v12;
    v19 = v16;
    v16 = _InterlockedCompareExchange(a2, v18, v16);
  }
  while ( v19 != v16 );
  LOBYTE(v4) = (v18 & 1) != 0 && (v17 & 1) == 0;
  *(_DWORD *)a1 = v4;
  return a1;
}
