/*
 * XREFs of NtfsRemoveCachedRunInTier @ 0x1C001D63C
 * Callers:
 *     NtfsAllocateBitmapRun @ 0x1C013FE3C (NtfsAllocateBitmapRun.c)
 *     NtfsRemoveCachedRun @ 0x1C0155818 (NtfsRemoveCachedRun.c)
 * Callees:
 *     NtfsRemoveCachedLcn @ 0x1C001D724 (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedLcn @ 0x1C001D8E4 (NtfsInsertCachedLcn.c)
 *     NtfsLookupCachedLcnInTier @ 0x1C0026D64 (NtfsLookupCachedLcnInTier.c)
 */

__int64 __fastcall NtfsRemoveCachedRunInTier(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r13
  __int64 result; // rax
  __int64 v6; // rbp
  __int64 v7; // rsi
  __int64 v9; // rdx
  char v10; // bl
  __int64 v11; // r12
  __int64 v12; // rdi
  __int64 v13; // r14
  __int64 v14; // rdx
  __int64 v15; // r12
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r8
  __int64 v19; // [rsp+40h] [rbp-58h]
  __int64 v20; // [rsp+48h] [rbp-50h] BYREF
  __int64 v21; // [rsp+50h] [rbp-48h]
  __int64 v22; // [rsp+A0h] [rbp+8h]
  int v23; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v24; // [rsp+B8h] [rbp+20h] BYREF

  v22 = a1;
  v4 = *a2;
  result = 0LL;
  v20 = 0LL;
  v6 = a4;
  v24 = 0LL;
  v7 = a3;
  v23 = 0;
  if ( a4 )
  {
    if ( *(_DWORD *)(v4 + 568) == 1 )
    {
      return NtfsRemoveCachedLcn(a1, a2 + 11, a3, a4);
    }
    else if ( a4 > 0 )
    {
      do
      {
        LOBYTE(a4) = 1;
        if ( (unsigned __int8)NtfsLookupCachedLcnInTier(
                                a1,
                                (_DWORD)a2,
                                v7,
                                a4,
                                (__int64)&v20,
                                (__int64)&v24,
                                (__int64)&v23) )
        {
          v9 = *(_QWORD *)(v4 + 560);
          v10 = v23;
          v11 = v20 + v24 - v7;
          if ( v11 >= v6 )
            v11 = v6;
          v21 = 1LL << v23;
          v12 = ((-1LL << v23) & (v9 + v7)) - v9;
          v19 = -1LL << v23;
          NtfsRemoveCachedLcn(
            v22,
            a2[(char)v23 + 21],
            (v19 & (v9 + v7)) - v9,
            (v19 & (v7 + v11 + v9 + (1LL << v23) - 1)) - (v19 & (v9 + v7)));
          LODWORD(a4) = v19;
          v13 = v11;
          if ( v12 != v7
            || (result = *(_QWORD *)(v4 + 560), a1 = (v19 & (v7 + result + v11)) - result, a1 <= v7)
            || (v13 = v7 + v11 - a1, v6 += v7 - a1, v7 = (v19 & (v7 + result + v11)) - result, v13) )
          {
            do
              --v10;
            while ( v10 >= 0 && !a2[(unsigned __int8)v10 + 21] );
            v14 = *(_QWORD *)(v4 + 560);
            LODWORD(a1) = v10;
            v15 = a2[v10 + 21];
            v16 = (v19 & (v14 + v7)) - v14;
            v17 = ((-1LL << a1) & (v14 + (1LL << a1) + v7 - 1)) - v14;
            if ( v17 > v16 )
            {
              NtfsInsertCachedLcn(v22, v15, v16, v17 - v16);
              v14 = *(_QWORD *)(v4 + 560);
            }
            result = v13 + v14 + v21;
            v18 = ((-1LL << v10) & (v7 + v14 + v13)) - v14;
            a4 = (v19 & (result + v7 - 1)) - v14;
            if ( a4 > v18 )
              result = NtfsInsertCachedLcn(v22, v15, v18, a4 - v18);
          }
        }
        else
        {
          result = v6;
          if ( v24 < v6 )
            result = v24;
          v6 -= result;
          v7 += result;
        }
      }
      while ( v6 > 0 );
    }
  }
  return result;
}
