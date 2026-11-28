/*
 * XREFs of NtfsInsertCachedRunInTier @ 0x1C001D6AC
 * Callers:
 *     NtfsAddCachedRun @ 0x1C01405F0 (NtfsAddCachedRun.c)
 *     NtfsInsertCachedRun @ 0x1C01FCA9C (NtfsInsertCachedRun.c)
 * Callees:
 *     NtfsRemoveCachedLcn @ 0x1C001D724 (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedLcn @ 0x1C001D8E4 (NtfsInsertCachedLcn.c)
 *     NtfsLookupCachedLcnInTier @ 0x1C0026D64 (NtfsLookupCachedLcnInTier.c)
 *     NtfsLookupCachedLcn @ 0x1C0140844 (NtfsLookupCachedLcn.c)
 */

char __fastcall NtfsInsertCachedRunInTier(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  __int64 v5; // r14
  __int64 v6; // r13
  __int64 v8; // r12
  __int64 v10; // rbx
  char v11; // di
  __int64 v12; // r13
  char v13; // di
  __int64 v14; // r10
  __int64 v15; // rax
  __int64 v16; // r13
  __int64 v17; // r12
  __int64 v18; // r13
  __int64 v19; // r9
  __int64 v20; // [rsp+40h] [rbp-20h] BYREF
  __int64 v21; // [rsp+48h] [rbp-18h]
  __int64 v22; // [rsp+50h] [rbp-10h]
  __int64 v23; // [rsp+A0h] [rbp+40h]
  __int64 v24; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v25; // [rsp+B8h] [rbp+58h] BYREF

  v23 = a1;
  v20 = 0LL;
  v4 = a4;
  v25 = 0LL;
  v5 = a3;
  v6 = *a2;
  v22 = *a2;
  v8 = a1;
  if ( !a4 )
    return 0;
  if ( *(_DWORD *)(v6 + 568) == 1 )
    return NtfsInsertCachedLcn(a1, a2 + 11, a3, a4);
  if ( a4 > 0 )
  {
    do
    {
      LOBYTE(a4) = 1;
      if ( (unsigned __int8)NtfsLookupCachedLcnInTier(
                              a1,
                              (_DWORD)a2,
                              v5,
                              a4,
                              (__int64)&v20,
                              (__int64)&v25,
                              (__int64)&v24) )
      {
        v10 = v20 + v25 - v5;
        if ( v10 >= v4 )
          v10 = v4;
      }
      else
      {
        v10 = v4;
        v11 = 31;
        if ( v25 < v4 )
          v10 = v25;
        do
        {
          if ( a2[(unsigned __int8)v11 + 21]
            && (((1LL << v11) - 1) & v10) == 0
            && ((-1LL << v11) & (*(_QWORD *)(v6 + 560) + v5)) - *(_QWORD *)(v6 + 560) == v5 )
          {
            break;
          }
          --v11;
        }
        while ( v11 > 0 );
        v12 = a2[v11 + 21];
        v24 = v12;
        if ( !(unsigned __int8)NtfsInsertCachedLcn(v8, v12, v5, v10) )
          return 0;
        v13 = v11 + 1;
        LODWORD(a1) = v5;
        v21 = v5;
        if ( v13 <= 31 )
        {
          do
          {
            if ( a2[v13 + 21] )
            {
              NtfsLookupCachedLcn(a1, v12, a1, 0, (__int64)&v20, (__int64)&v25, 0LL);
              v14 = *(_QWORD *)(v22 + 560);
              v15 = v14 + (1LL << v13);
              v16 = ((-1LL << v13) & (v20 + v14 + v25)) - v14;
              v17 = ((-1LL << v13) & (v15 + v20 - 1)) - v14;
              if ( v16 <= v17 )
              {
                LODWORD(v12) = v24;
                LODWORD(a1) = v21;
              }
              else
              {
                v18 = v16 - v17;
                v21 = a2[v13 + 21];
                NtfsRemoveCachedLcn(v23, v24, ((-1LL << v13) & (v15 + v20 - 1)) - v14, v18);
                v19 = v18;
                v12 = v21;
                if ( !(unsigned __int8)NtfsInsertCachedLcn(v23, v21, v17, v19) )
                  return 0;
                LODWORD(a1) = v17;
                v24 = v12;
                v21 = v17;
              }
            }
            ++v13;
          }
          while ( v13 <= 31 );
          v8 = v23;
        }
        v6 = v22;
      }
      v4 -= v10;
      v5 += v10;
    }
    while ( v4 > 0 );
  }
  return 1;
}
