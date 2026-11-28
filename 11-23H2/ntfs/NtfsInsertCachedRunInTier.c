/*
 * XREFs of NtfsInsertCachedRunInTier @ 0x1C001EA8C
 * Callers:
 *     NtfsInsertCachedRun @ 0x1C014F448 (NtfsInsertCachedRun.c)
 *     NtfsScanEntireBitmap @ 0x1C0193424 (NtfsScanEntireBitmap.c)
 * Callees:
 *     NtfsRemoveCachedLcn @ 0x1C001E8C4 (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedLcn @ 0x1C001EB0C (NtfsInsertCachedLcn.c)
 *     NtfsLookupCachedLcnInTier @ 0x1C001F48C (NtfsLookupCachedLcnInTier.c)
 *     NtfsLookupCachedLcn @ 0x1C0151D20 (NtfsLookupCachedLcn.c)
 */

char __fastcall NtfsInsertCachedRunInTier(__int64 a1, __int64 *a2, __int64 *a3, __int64 a4, char a5)
{
  __int64 v5; // rdi
  __int64 *v6; // r14
  __int64 v7; // r13
  int v9; // r12d
  __int64 v11; // rsi
  char v12; // bl
  __int64 *v13; // r13
  char v14; // bl
  __int64 v15; // r13
  __int64 v16; // r12
  __int64 v17; // r13
  int v18; // r9d
  __int64 v19; // [rsp+40h] [rbp-20h] BYREF
  __int64 *v20; // [rsp+48h] [rbp-18h]
  __int64 v21; // [rsp+50h] [rbp-10h]
  __int64 v22; // [rsp+A0h] [rbp+40h]
  __int64 *v23; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v24; // [rsp+B8h] [rbp+58h] BYREF

  v22 = a1;
  v19 = 0LL;
  v5 = a4;
  v24 = 0LL;
  v6 = a3;
  v7 = *a2;
  v21 = *a2;
  v9 = a1;
  if ( !a4 )
    return 0;
  if ( *(_DWORD *)(v7 + 568) == 1 )
    return NtfsInsertCachedLcn(a1, (int)a2 + 88, (_DWORD)a3, a4, a5);
  if ( a4 > 0 )
  {
    do
    {
      LOBYTE(a4) = 1;
      if ( (unsigned __int8)NtfsLookupCachedLcnInTier(
                              a1,
                              (_DWORD)a2,
                              (_DWORD)v6,
                              a4,
                              (__int64)&v19,
                              (__int64)&v24,
                              (__int64)&v23) )
      {
        v11 = v19 + v24 - (_QWORD)v6;
        if ( v11 >= v5 )
          v11 = v5;
      }
      else
      {
        v11 = v5;
        v12 = 31;
        if ( v24 < v5 )
          v11 = v24;
        do
        {
          if ( a2[(unsigned __int8)v12 + 21]
            && (((1LL << v12) - 1) & v11) == 0
            && (__int64 *)(((-1LL << v12) & ((unsigned __int64)v6 + *(_QWORD *)(v7 + 560))) - *(_QWORD *)(v7 + 560)) == v6 )
          {
            break;
          }
          --v12;
        }
        while ( v12 > 0 );
        v13 = (__int64 *)a2[v12 + 21];
        v23 = v13;
        if ( !(unsigned __int8)NtfsInsertCachedLcn(v9, (_DWORD)v13, (_DWORD)v6, v11, a5) )
          return 0;
        v14 = v12 + 1;
        LODWORD(a1) = (_DWORD)v6;
        v20 = v6;
        if ( v14 <= 31 )
        {
          do
          {
            if ( a2[v14 + 21] )
            {
              NtfsLookupCachedLcn(a1, (_DWORD)v13, a1, 0, (__int64)&v19, (__int64)&v24, 0LL);
              a4 = *(_QWORD *)(v21 + 560);
              v15 = ((-1LL << v14) & (v19 + a4 + v24)) - a4;
              v16 = ((-1LL << v14) & (a4 + (1LL << v14) + v19 - 1)) - a4;
              if ( v15 <= v16 )
              {
                LODWORD(v13) = (_DWORD)v23;
                LODWORD(a1) = (_DWORD)v20;
              }
              else
              {
                v17 = v15 - v16;
                v20 = (__int64 *)a2[v14 + 21];
                NtfsRemoveCachedLcn(v22, v23, v16, v17);
                v18 = v17;
                v13 = v20;
                if ( !(unsigned __int8)NtfsInsertCachedLcn(v22, (_DWORD)v20, v16, v18, a5) )
                  return 0;
                LODWORD(a1) = v16;
                v23 = v13;
                v20 = (__int64 *)v16;
              }
            }
            ++v14;
          }
          while ( v14 <= 31 );
          v9 = v22;
        }
        v7 = v21;
      }
      v5 -= v11;
      v6 = (__int64 *)((char *)v6 + v11);
    }
    while ( v5 > 0 );
  }
  return 1;
}
