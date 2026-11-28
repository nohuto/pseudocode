/*
 * XREFs of NtfsLookupCachedLcnByLengthInTier @ 0x1C01523AC
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C014F830 (NtfsAllocateClustersPriv.c)
 *     NtfsInitializeMftZone @ 0x1C01921C8 (NtfsInitializeMftZone.c)
 * Callees:
 *     NtfsGetDelWindow @ 0x1C0151F1C (NtfsGetDelWindow.c)
 *     NtfsPositionCachedLcnByLength @ 0x1C01524CC (NtfsPositionCachedLcnByLength.c)
 *     NtfsLookupCachedLcnByLength @ 0x1C02060AC (NtfsLookupCachedLcnByLength.c)
 */

char __fastcall NtfsLookupCachedLcnByLengthInTier(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        __int64 a7,
        _QWORD *a8,
        _QWORD *a9,
        __int64 a10)
{
  char v10; // r12
  __int64 v13; // rsi
  char v14; // bl
  __int64 v15; // r15
  char v16; // al
  int v17; // ecx
  int v18; // r8d
  unsigned __int16 v19; // r10
  char v20; // di
  unsigned __int16 v21; // ax
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v27; // rax
  __int64 v28; // r9
  __int16 v29; // r10
  char i; // r15
  __int64 v31; // rdx
  char v32; // r15
  __int64 v33; // rdx
  char j; // bl
  __int64 v35; // rdx
  __int64 v36; // [rsp+90h] [rbp+40h] BYREF
  unsigned __int16 v37; // [rsp+A0h] [rbp+50h] BYREF

  v36 = a1;
  v10 = a6;
  LOWORD(v36) = 0;
  if ( !a3 || (v14 = *(_BYTE *)(a3 + 534)) == 0 )
  {
    v13 = a5;
    goto LABEL_3;
  }
  v27 = *(_QWORD *)(a3 + 536);
  v13 = a5;
  if ( a4 >= v27 )
  {
LABEL_4:
    v37 = 0;
    v15 = *(_QWORD *)(a2 + 8LL * v14 + 168);
    a10 = a7;
    v16 = NtfsPositionCachedLcnByLength(v15, v13, (unsigned int)&a10, 0, 1, (__int64)&v37);
    v19 = v37;
    v20 = v16;
    if ( !v16 )
    {
      v21 = *(_WORD *)(v15 + 62);
      if ( v37 >= v21 )
      {
        if ( !v10 || !v21 )
        {
LABEL_8:
          if ( v20 )
            return v20;
LABEL_22:
          if ( !v14 )
            goto LABEL_33;
          for ( i = *(_BYTE *)(a3 + 535); i < v14; ++i )
          {
            v31 = *(_QWORD *)(a2 + 8LL * i + 168);
            if ( v31 )
            {
              v20 = NtfsLookupCachedLcnByLength(v17, v31, v18, 0, v13, v10, a7, (__int64)a8, (__int64)a9, (__int64)&v36);
              if ( v20 )
                return v20;
            }
          }
          if ( (*(_BYTE *)(a3 + 532) & 1) != 0 || (v32 = 0, *(char *)(a3 + 535) <= 0) )
          {
LABEL_33:
            for ( j = v14 + 1; j <= 31; ++j )
            {
              v35 = *(_QWORD *)(a2 + 8LL * j + 168);
              if ( v35 )
              {
                v20 = NtfsLookupCachedLcnByLength(
                        v17,
                        v35,
                        v18,
                        0,
                        v13,
                        v10,
                        a7,
                        (__int64)a8,
                        (__int64)a9,
                        (__int64)&v36);
                if ( v20 )
                  break;
              }
            }
          }
          else
          {
            while ( 1 )
            {
              v33 = *(_QWORD *)(a2 + 8LL * v32 + 168);
              if ( v33 )
              {
                v20 = NtfsLookupCachedLcnByLength(
                        v17,
                        v33,
                        v18,
                        0,
                        v13,
                        v10,
                        a7,
                        (__int64)a8,
                        (__int64)a9,
                        (__int64)&v36);
                if ( v20 )
                  break;
              }
              if ( ++v32 >= *(char *)(a3 + 535) )
                goto LABEL_33;
            }
          }
          return v20;
        }
        v19 = v21 - 1;
      }
      v20 = 1;
      if ( *(_WORD *)(*(_QWORD *)(v15 + 16) + 2LL * v19) == 0xFFFF )
      {
        v29 = *(_WORD *)NtfsGetDelWindow(v15, v19, v19, 0, 0LL);
        if ( !v29 )
        {
          v20 = 0;
          goto LABEL_22;
        }
        v19 = v29 - 1;
      }
    }
    v22 = *(_QWORD *)(v15 + 16);
    v18 = (int)a8;
    LOWORD(v36) = v19;
    v23 = 3LL * *(unsigned __int16 *)(v22 + 2LL * v19);
    v24 = *(_QWORD *)(v15 + 8);
    *a8 = *(_QWORD *)(v24 + 24LL * *(unsigned __int16 *)(v22 + 2LL * v19));
    v25 = *(_QWORD *)(v24 + 8 * v23 + 8);
    v17 = (int)a9;
    *a9 = v25;
    goto LABEL_8;
  }
  v28 = a4 - v27;
  if ( a5 <= v28 )
  {
LABEL_3:
    v14 = 0;
    goto LABEL_4;
  }
  if ( a6 )
  {
    v13 = v28;
    goto LABEL_3;
  }
  return 0;
}
