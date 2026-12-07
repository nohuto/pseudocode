/*
 * XREFs of NtfsInsertCachedRunInTier
 * Callers:
 *     NtfsInsertCachedRun
 *     NtfsScanEntireBitmap
 * Callees:
 *     NtfsInsertCachedLcn
 *     NtfsLookupCachedLcn
 *     NtfsLookupCachedLcnInTier
 *     NtfsRemoveCachedLcn
 */

bool __fastcall NtfsInsertCachedRunInTier(__int64 a1, __int64 *a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // rdi
  __int64 v6; // r14
  __int64 v7; // r13
  __int64 v9; // r12
  __int64 v11; // rsi
  char v12; // bl
  __int64 **v13; // r13
  char v14; // bl
  __int64 v15; // r9
  __int64 v16; // r13
  __int64 v17; // r12
  __int64 v18; // r13
  __int64 v19; // r9
  __int64 v20; // [rsp+40h] [rbp-20h] BYREF
  __int64 **v21; // [rsp+48h] [rbp-18h]
  __int64 v22; // [rsp+50h] [rbp-10h]
  _LIST_ENTRY *v23; // [rsp+A0h] [rbp+40h]
  __int64 **v24; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v25; // [rsp+B8h] [rbp+58h] BYREF

  v23 = (_LIST_ENTRY *)a1;
  v20 = 0LL;
  v5 = a4;
  v25 = 0LL;
  v6 = a3;
  v7 = *a2;
  v22 = *a2;
  v9 = a1;
  if ( !a4 )
  {
    return 0;
  }
  if ( *(_DWORD *)(v7 + 568) == 1 )
  {
    return NtfsInsertCachedLcn(a1, (__int64)(a2 + 11), a3, a4, a5);
  }
  if ( a4 > 0 )
  {
    do
    {
      if ( NtfsLookupCachedLcnInTier(a1, (__int64)a2, v6, 1, &v20, &v25, (__int64)&v24) )
      {
        v11 = v20 + v25 - v6;
        if ( v11 >= v5 )
        {
          v11 = v5;
        }
      }
      else
      {
        v11 = v5;
        v12 = 31;
        if ( v25 < v5 )
        {
          v11 = v25;
        }
        do
        {
          if ( a2[(unsigned __int8)v12 + 21]
            && (((1LL << v12) - 1) & v11) == 0
            && ((-1LL << v12) & (*(_QWORD *)(v7 + 560) + v6)) - *(_QWORD *)(v7 + 560) == v6 )
          {
            break;
          }
          --v12;
        }
        while ( v12 > 0 );
        v24 = (__int64 **)a2[v12 + 21];
        v13 = v24;
        if ( !NtfsInsertCachedLcn(v9, (__int64)v24, v6, v11, a5) )
        {
          return 0;
        }
        v14 = v12 + 1;
        a1 = v6;
        v21 = (__int64 **)v6;
        if ( v14 <= 31 )
        {
          do
          {
            if ( a2[v14 + 21] )
            {
              NtfsLookupCachedLcn(a1, (__int64)v13, a1, 0, &v20, &v25, 0LL);
              v15 = *(_QWORD *)(v22 + 560);
              v16 = ((-1LL << v14) & (v20 + v15 + v25)) - v15;
              v17 = ((-1LL << v14) & (v15 + (1LL << v14) + v20 - 1)) - v15;
              if ( v16 <= v17 )
              {
                v13 = v24;
                a1 = (__int64)v21;
              }
              else
              {
                v18 = v16 - v17;
                v21 = (__int64 **)a2[v14 + 21];
                NtfsRemoveCachedLcn(v23, v24, v17, v18);
                v19 = v18;
                v13 = v21;
                if ( !NtfsInsertCachedLcn((__int64)v23, (__int64)v21, v17, v19, a5) )
                {
                  return 0;
                }
                a1 = v17;
                v24 = v13;
                v21 = (__int64 **)v17;
              }
            }
            ++v14;
          }
          while ( v14 <= 31 );
          v9 = (__int64)v23;
        }
        v7 = v22;
      }
      v5 -= v11;
      v6 += v11;
    }
    while ( v5 > 0 );
  }
  return 1;
}
