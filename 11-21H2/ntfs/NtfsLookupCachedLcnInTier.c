/*
 * XREFs of NtfsLookupCachedLcnInTier @ 0x1C0026D64
 * Callers:
 *     NtfsRemoveCachedRunInTier @ 0x1C001D63C (NtfsRemoveCachedRunInTier.c)
 *     NtfsInsertCachedRunInTier @ 0x1C001D6AC (NtfsInsertCachedRunInTier.c)
 *     NtfsAllocateClustersPriv @ 0x1C0140DD0 (NtfsAllocateClustersPriv.c)
 *     NtfsReadAheadCachedBitmap @ 0x1C01515D4 (NtfsReadAheadCachedBitmap.c)
 *     NtfsInitializeMftZone @ 0x1C0193B04 (NtfsInitializeMftZone.c)
 * Callees:
 *     NtfsLookupCachedLcn @ 0x1C0140844 (NtfsLookupCachedLcn.c)
 */

char __fastcall NtfsLookupCachedLcnInTier(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        _QWORD *a5,
        __int64 *a6,
        __int64 a7)
{
  char v8; // r9
  __int64 v11; // rdi
  char i; // bl
  __int64 v13; // rsi
  char *v14; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // [rsp+40h] [rbp-38h] BYREF
  __int64 v19; // [rsp+48h] [rbp-30h] BYREF
  __int64 v20; // [rsp+80h] [rbp+8h] BYREF

  v20 = a1;
  v19 = 0LL;
  v8 = 0;
  v18 = 0LL;
  LOWORD(v20) = 0;
  v11 = 0x7FFFFFFFFFFFFFFFLL;
  for ( i = 31; i >= 0; --i )
  {
    v13 = *(_QWORD *)(a2 + 8LL * (unsigned __int8)i + 168);
    if ( v13 )
    {
      v8 = NtfsLookupCachedLcn(a1, v13, a3, a4, (__int64)&v19, (__int64)&v18, (__int64)&v20);
      if ( v8 )
      {
        v16 = *(_QWORD *)(v13 + 8);
        v17 = 3LL * (unsigned __int16)v20;
        *a5 = *(_QWORD *)(v16 + 24LL * (unsigned __int16)v20);
        *a6 = *(_QWORD *)(v16 + 8 * v17 + 8);
        goto LABEL_6;
      }
      if ( a4 && v18 < v11 )
        v11 = v18;
    }
  }
  i = 0;
  if ( a4 )
  {
    *a5 = a3;
    *a6 = v11;
  }
LABEL_6:
  v14 = (char *)a7;
  if ( a7 )
  {
    *(_WORD *)(a7 + 2) = v20;
    *v14 = i;
    v14[1] = 1;
  }
  return v8;
}
