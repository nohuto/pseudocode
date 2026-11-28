/*
 * XREFs of NtfsTieredLcnLength @ 0x1C014F37C
 * Callers:
 *     NtfsFreeBitmapRun @ 0x1C014E6C4 (NtfsFreeBitmapRun.c)
 *     NtfsAddCachedRun @ 0x1C014F258 (NtfsAddCachedRun.c)
 *     NtfsInsertCachedRun @ 0x1C014F448 (NtfsInsertCachedRun.c)
 *     NtfsAllocateClustersPriv @ 0x1C014F830 (NtfsAllocateClustersPriv.c)
 *     NtfsRemoveCachedRun @ 0x1C015352C (NtfsRemoveCachedRun.c)
 *     NtfsReadAheadCachedBitmap @ 0x1C0154230 (NtfsReadAheadCachedBitmap.c)
 *     NtfsInitializeMftZone @ 0x1C01921C8 (NtfsInitializeMftZone.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall NtfsTieredLcnLength(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        _QWORD *a6,
        __int64 *a7)
{
  __int64 *v7; // rsi
  __int64 *v8; // r11
  _QWORD *v9; // r14
  __int64 v10; // rbx
  _BOOL8 result; // rax
  __int64 v12; // rdi
  __int64 v13; // r10
  bool v14; // zf
  _QWORD *i; // rcx
  _QWORD *v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // [rsp+10h] [rbp+8h] BYREF

  v7 = a5;
  v8 = &v19;
  v9 = a6;
  v10 = a3 + a4;
  result = 0LL;
  v12 = a3 + a4 - 1;
  v19 = 0LL;
  v13 = a3;
  *a5 = -1LL;
  v14 = a7 == 0LL;
  *v9 = 0LL;
  if ( !v14 )
    v8 = a7;
  if ( a2 && *(_QWORD *)(a2 + 32) && a4 )
  {
    i = (_QWORD *)*v8;
    v16 = (_QWORD *)(a2 + 72);
    if ( *v8 )
      goto LABEL_20;
    for ( i = (_QWORD *)*v16; i != v16; i = (_QWORD *)*i )
    {
      if ( i[4] )
      {
        v17 = i[2];
        if ( v10 > v17 )
        {
          v18 = i[3];
          if ( v13 <= v18 )
          {
            if ( (_QWORD *)*i != v16 )
              result = v12 > v18;
            if ( v13 < v17 )
              v13 = i[2];
            *v7 = v13;
            if ( v12 <= v18 )
              v18 = v12;
            *v9 = v18 - v13 + 1;
            *v8 = (__int64)i;
            return result;
          }
        }
      }
LABEL_20:
      ;
    }
  }
  return result;
}
