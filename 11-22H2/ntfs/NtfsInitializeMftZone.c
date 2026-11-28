/*
 * XREFs of NtfsInitializeMftZone @ 0x1C01921F8
 * Callers:
 *     NtfsDeallocateClusters @ 0x1C014D8C8 (NtfsDeallocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C014F770 (NtfsAllocateClustersPriv.c)
 *     NtfsInitializeClusterAllocation @ 0x1C0191FF8 (NtfsInitializeClusterAllocation.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0016464 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsLookupCachedLcnInTier @ 0x1C001F48C (NtfsLookupCachedLcnInTier.c)
 *     NtfsTieredLcnLength @ 0x1C014F2BC (NtfsTieredLcnLength.c)
 *     NtfsLookupCachedLcnByLengthInTier @ 0x1C01522EC (NtfsLookupCachedLcnByLengthInTier.c)
 *     NtfsRemoveCachedRun @ 0x1C015346C (NtfsRemoveCachedRun.c)
 *     NtfsFindFreeBitmapRun @ 0x1C0194F58 (NtfsFindFreeBitmapRun.c)
 */

__int64 __fastcall NtfsInitializeMftZone(__int64 a1, __int64 a2, __int64 *a3, char *a4)
{
  __int64 *v4; // r14
  char *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r15
  unsigned __int64 v9; // r10
  unsigned __int64 v10; // r12
  __int64 v11; // rbx
  __int64 v12; // r9
  char v13; // r13
  unsigned int i; // r11d
  _QWORD *j; // rcx
  __int64 v16; // r8
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rcx
  char v24; // al
  __int64 v25; // rcx
  __int64 v26; // rdx
  char v27; // al
  char v28; // r12
  unsigned __int8 v29; // r14
  __int64 *v30; // r14
  __int64 v31; // r12
  __int64 v32; // rcx
  __int64 v33; // rax
  char v35; // al
  unsigned __int8 k; // bl
  __int64 v37; // [rsp+48h] [rbp-21h]
  __int64 v38; // [rsp+50h] [rbp-19h] BYREF
  __int64 *v39; // [rsp+58h] [rbp-11h]
  __int64 v40; // [rsp+60h] [rbp-9h] BYREF
  __int64 *v41; // [rsp+68h] [rbp-1h]
  LONGLONG v42; // [rsp+70h] [rbp+7h] BYREF
  _QWORD v43[9]; // [rsp+78h] [rbp+Fh] BYREF
  char v45; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v46; // [rsp+E0h] [rbp+77h] BYREF
  LONGLONG v47; // [rsp+E8h] [rbp+7Fh] BYREF

  v4 = v43;
  v46 = 0LL;
  v47 = 0LL;
  if ( a3 )
    v4 = a3;
  v42 = 0LL;
  v38 = 0LL;
  v6 = &v45;
  v40 = 0LL;
  if ( a4 )
    v6 = a4;
  v39 = v4;
  *v4 = 0LL;
  v7 = 0LL;
  v8 = *(_QWORD *)(a2 + 536);
  v9 = 0LL;
  v41 = (__int64 *)v6;
  v10 = 0LL;
  v11 = v8;
  if ( !v8 )
    v11 = *(_QWORD *)(a2 + 528);
  v12 = 0LL;
  v45 = 0;
  v13 = 0;
  for ( i = 0; i < 2; ++i )
  {
    if ( i == 1 )
    {
      if ( !*(_QWORD *)(a2 + 528) || !v8 )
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
        if ( v11 == v8 && v12 < v7 )
        {
          v12 = v7;
          v9 = v10;
        }
        if ( v7 * *(unsigned int *)(a2 + 356) >= 209715200 )
          goto LABEL_16;
      }
    }
  }
LABEL_16:
  if ( v12 > v7 && v8 )
  {
    v11 = v8;
  }
  else
  {
    v9 = v10;
    v12 = v7;
    if ( v8 != v11 )
      goto LABEL_18;
  }
  v8 = *(_QWORD *)(a2 + 528);
LABEL_18:
  v17 = *(unsigned int *)(a2 + 356);
  if ( v12 * v17 > 209715200 )
    v12 = 0xC800000 / (unsigned int)v17;
  if ( (__int64)(v9 * v17) > 209715200 )
    v9 = 0xC800000 / (unsigned int)v17;
  v18 = *(_QWORD *)(a2 + 48);
  v19 = *(__int64 *)(v18 + 24) >> *(_BYTE *)(a2 + 488);
  v20 = v9 * (unsigned int)NtfsMftZoneMultiplier - v19;
  if ( (__int64)(v9 * (unsigned int)NtfsMftZoneMultiplier) <= v19 + v12 )
    v20 = v12;
  NtfsLookupLastNtfsMcbEntry(v18 + 384, &v42, &v47);
  if ( v47 )
    v22 = v47 + 1;
  else
    v22 = 32LL;
  v47 = v22;
  NtfsTieredLcnLength(v21, v11, v22, 1LL, &v40, v43, 0LL);
  if ( v40 == -1 )
  {
    v35 = NtfsLookupCachedLcnByLengthInTier(v23, v11, 0LL, 0LL, v20, 1, v47, &v38, &v46, v37);
    v26 = v46;
    if ( v35 )
      goto LABEL_29;
LABEL_52:
    v27 = 1;
    goto LABEL_30;
  }
  v24 = NtfsLookupCachedLcnInTier(v23, v11, v47, 0, &v38, &v46, 0LL);
  v26 = v46;
  if ( v24 )
  {
    if ( v46 >= v20 )
    {
LABEL_29:
      v27 = 0;
      *v4 = v11;
      goto LABEL_30;
    }
    v26 = 0LL;
    v46 = 0LL;
    goto LABEL_52;
  }
  v27 = v45;
  v13 = 1;
LABEL_30:
  v28 = 0;
  v29 = 0;
  if ( v27 )
  {
LABEL_41:
    while ( 1 )
    {
      NtfsFindFreeBitmapRun(a1, a2, v11, v20, v47, v29 | 4, &v38, &v46);
      v26 = v46;
      if ( v29 || v46 >= v20 )
      {
        if ( v46 )
        {
          *v39 = v11;
          goto LABEL_31;
        }
        if ( v29 )
          break;
      }
      if ( !v46 )
        break;
      v46 = 0LL;
      v29 = 1;
    }
    v26 = 0LL;
    v46 = 0LL;
    if ( v8 )
      v28 = 1;
  }
LABEL_31:
  if ( v13 )
  {
    v13 = 0;
    if ( !NtfsLookupCachedLcnByLengthInTier(v25, v11, 0LL, 0LL, v20, 1, v47, &v38, &v46, v37) )
      goto LABEL_41;
    v30 = v39;
    v26 = v46;
    *v39 = v11;
  }
  else
  {
    v30 = v39;
  }
  if ( v28 )
  {
    v31 = a1;
    if ( NtfsLookupCachedLcnByLengthInTier(v25, v8, 0LL, 0LL, v20, 1, v47, &v38, &v46, v37) )
    {
      v26 = v46;
      *v30 = v8;
    }
    else
    {
      for ( k = 0; ; k = 1 )
      {
        NtfsFindFreeBitmapRun(a1, a2, v8, v20, v47, k | 4, &v38, &v46);
        v26 = v46;
        if ( k || v46 >= v20 )
          break;
        v46 = 0LL;
      }
      if ( v46 )
        *v30 = v8;
    }
  }
  else
  {
    v31 = a1;
  }
  if ( v26 > v20 )
    v26 = v20;
  v46 = v26;
  if ( v26 )
  {
    v32 = v38;
    *(_QWORD *)(a2 + 1488) = v38 & 0xFFFFFFFFFFFFFFE0uLL;
    *(_QWORD *)(a2 + 1496) = (v26 + v32 + 31) & 0xFFFFFFFFFFFFFFE0uLL;
    *v41 = v26;
    v33 = *(_QWORD *)(a2 + 296);
    if ( *(_QWORD *)(a2 + 1496) > v33 )
      *(_QWORD *)(a2 + 1496) = (v33 + 31) & 0xFFFFFFFFFFFFFFE0uLL;
    ClearFlagInterlocked((_DWORD *)(a2 + 4), 0x4000);
    NtfsRemoveCachedRun(v31, a2, *(_QWORD *)(a2 + 1488), *(_QWORD *)(a2 + 1496) - *(_QWORD *)(a2 + 1488));
    return v38;
  }
  else
  {
    *v41 = 0LL;
    return 0LL;
  }
}
