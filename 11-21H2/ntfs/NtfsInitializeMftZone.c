/*
 * XREFs of NtfsInitializeMftZone @ 0x1C0193B04
 * Callers:
 *     NtfsDeallocateClusters @ 0x1C00D09B8 (NtfsDeallocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C0140DD0 (NtfsAllocateClustersPriv.c)
 *     NtfsInitializeClusterAllocation @ 0x1C019390C (NtfsInitializeClusterAllocation.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C001EAD4 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsLookupCachedLcnInTier @ 0x1C0026D64 (NtfsLookupCachedLcnInTier.c)
 *     NtfsTieredLcnLength @ 0x1C00D14D8 (NtfsTieredLcnLength.c)
 *     NtfsLookupCachedLcnByLengthInTier @ 0x1C014C8D4 (NtfsLookupCachedLcnByLengthInTier.c)
 *     NtfsRemoveCachedRun @ 0x1C0155818 (NtfsRemoveCachedRun.c)
 *     NtfsFindFreeBitmapRun @ 0x1C01A89BC (NtfsFindFreeBitmapRun.c)
 */

__int64 __fastcall NtfsInitializeMftZone(__int64 a1, __int64 a2, __int64 *a3, char *a4)
{
  __int64 *v4; // r15
  char *v5; // rax
  __int64 v7; // r10
  unsigned __int64 v8; // r12
  __int64 v9; // r14
  unsigned __int64 v10; // r11
  __int64 v11; // rdi
  __int64 v12; // r9
  char v13; // r13
  unsigned int i; // r8d
  _QWORD *j; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rcx
  unsigned __int8 v25; // r12
  char v26; // r13
  __int64 v27; // r12
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  unsigned __int8 k; // di
  __int64 v33; // [rsp+48h] [rbp-21h]
  LONGLONG v34; // [rsp+50h] [rbp-19h] BYREF
  __int64 v35; // [rsp+58h] [rbp-11h] BYREF
  __int64 v36; // [rsp+60h] [rbp-9h] BYREF
  _QWORD *v37; // [rsp+68h] [rbp-1h]
  LONGLONG v38; // [rsp+70h] [rbp+7h] BYREF
  _QWORD v39[9]; // [rsp+78h] [rbp+Fh] BYREF
  char v41; // [rsp+D8h] [rbp+6Fh] BYREF
  char v42; // [rsp+E0h] [rbp+77h]
  __int64 v43; // [rsp+E8h] [rbp+7Fh] BYREF

  v4 = v39;
  v43 = 0LL;
  v5 = &v41;
  v34 = 0LL;
  if ( a3 )
    v4 = a3;
  v38 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  if ( a4 )
    v5 = a4;
  v7 = 0LL;
  *v4 = 0LL;
  v8 = 0LL;
  v9 = *(_QWORD *)(a2 + 536);
  v10 = 0LL;
  v37 = v5;
  v11 = v9;
  if ( !v9 )
    v11 = *(_QWORD *)(a2 + 528);
  v12 = 0LL;
  v41 = 0;
  v13 = 0;
  v42 = 0;
  for ( i = 0; i < 2; ++i )
  {
    if ( i == 1 )
    {
      if ( !*(_QWORD *)(a2 + 528) || !v9 )
        break;
      v11 = *(_QWORD *)(a2 + 528);
    }
    v7 = 0LL;
    for ( j = *(_QWORD **)(v11 + 72); j != (_QWORD *)(v11 + 72); j = (_QWORD *)*j )
    {
      v16 = j[4];
      if ( v16 )
      {
        if ( v7 < v16 >> 4 )
        {
          v7 = (unsigned __int64)v16 >> 4;
          v10 = (unsigned __int64)v16 >> 3;
        }
        if ( v11 == v9 && v12 < v7 )
        {
          v12 = v7;
          v8 = v10;
        }
        if ( v7 * *(unsigned int *)(a2 + 356) >= 209715200 )
          goto LABEL_16;
      }
    }
  }
LABEL_16:
  if ( v12 > v7 && v9 )
  {
    v11 = v9;
    v7 = v12;
    v10 = v8;
  }
  if ( v9 == v11 )
    v9 = *(_QWORD *)(a2 + 528);
  v17 = *(unsigned int *)(a2 + 356);
  if ( v7 * v17 > 209715200 )
    v7 = 0xC800000 / (unsigned int)v17;
  if ( (__int64)(v10 * v17) > 209715200 )
    v10 = 0xC800000 / (unsigned int)v17;
  v18 = *(_QWORD *)(a2 + 48);
  v19 = *(__int64 *)(v18 + 24) >> *(_BYTE *)(a2 + 488);
  v20 = v10 * (unsigned int)NtfsMftZoneMultiplier - v19;
  if ( (__int64)(v10 * (unsigned int)NtfsMftZoneMultiplier) <= v19 + v7 )
    v20 = v7;
  NtfsLookupLastNtfsMcbEntry(v18 + 384, &v38, &v34);
  if ( v34 )
    v22 = v34 + 1;
  else
    v22 = 32LL;
  v34 = v22;
  NtfsTieredLcnLength(v21, v11, v22, 1LL, &v36, v39, 0LL);
  if ( v36 != -1 )
  {
    if ( !NtfsLookupCachedLcnInTier(v23, v11, v34, 0, &v35, &v43, 0LL) )
    {
      v42 = 1;
      goto LABEL_31;
    }
    if ( v43 >= v20 )
      goto LABEL_30;
    v43 = 0LL;
LABEL_54:
    v13 = 1;
    goto LABEL_31;
  }
  if ( !NtfsLookupCachedLcnByLengthInTier(v23, v11, 0LL, 0LL, v20, 1, v34, &v35, &v43, v33) )
    goto LABEL_54;
LABEL_30:
  *v4 = v11;
LABEL_31:
  v25 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( !v13 )
        goto LABEL_33;
      NtfsFindFreeBitmapRun(a1, a2, v11, v20, v34, v25 | 4, &v35, &v43);
      if ( v25 || v43 >= v20 )
      {
        if ( v43 )
        {
          *v4 = v11;
LABEL_33:
          v26 = v41;
          goto LABEL_34;
        }
        if ( v25 )
          break;
      }
      if ( !v43 )
        break;
      v43 = 0LL;
      v25 = 1;
      v13 = 1;
    }
    v43 = 0LL;
    if ( !v9 )
      goto LABEL_33;
    v26 = 1;
    v41 = 1;
LABEL_34:
    if ( !v42 )
      goto LABEL_35;
    v42 = 0;
    if ( NtfsLookupCachedLcnByLengthInTier(v24, v11, 0LL, 0LL, v20, 1, v34, &v35, &v43, v33) )
      break;
    v13 = 1;
  }
  *v4 = v11;
LABEL_35:
  if ( v26 )
  {
    v27 = a1;
    if ( NtfsLookupCachedLcnByLengthInTier(v24, v9, 0LL, 0LL, v20, 1, v34, &v35, &v43, v33) )
      goto LABEL_77;
    for ( k = 0; ; k = 1 )
    {
      NtfsFindFreeBitmapRun(a1, a2, v9, v20, v34, k | 4, &v35, &v43);
      if ( k || v43 >= v20 )
        break;
      v43 = 0LL;
    }
    if ( v43 )
LABEL_77:
      *v4 = v9;
  }
  else
  {
    v27 = a1;
  }
  v28 = v43;
  if ( v43 > v20 )
    v28 = v20;
  v43 = v28;
  if ( v28 )
  {
    v29 = v35;
    *(_QWORD *)(a2 + 1488) = v35 & 0xFFFFFFFFFFFFFFE0uLL;
    *(_QWORD *)(a2 + 1496) = (v28 + v29 + 31) & 0xFFFFFFFFFFFFFFE0uLL;
    *v37 = v28;
    v30 = *(_QWORD *)(a2 + 296);
    if ( *(_QWORD *)(a2 + 1496) > v30 )
      *(_QWORD *)(a2 + 1496) = (v30 + 31) & 0xFFFFFFFFFFFFFFE0uLL;
    ClearFlagInterlocked((_DWORD *)(a2 + 4), 0x4000);
    NtfsRemoveCachedRun(v27, a2, *(_QWORD *)(a2 + 1488), *(_QWORD *)(a2 + 1496) - *(_QWORD *)(a2 + 1488));
    return v35;
  }
  else
  {
    *v37 = 0LL;
    return 0LL;
  }
}
