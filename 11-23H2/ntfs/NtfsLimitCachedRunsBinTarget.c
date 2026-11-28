/*
 * XREFs of NtfsLimitCachedRunsBinTarget @ 0x1C019496C
 * Callers:
 *     NtfsScanEntireBitmap @ 0x1C0193424 (NtfsScanEntireBitmap.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsLimitCachedRunsBinTarget(__int64 a1, __int64 a2, unsigned __int16 a3)
{
  _QWORD *i; // r9
  _QWORD *v5; // r10
  __int64 v6; // rbx
  _WORD *v7; // r8
  unsigned __int16 v8; // ax

  for ( i = *(_QWORD **)(a2 + 512); i != (_QWORD *)(a2 + 512); i = (_QWORD *)*i )
  {
    v5 = i + 20;
    v6 = 32LL;
    do
    {
      v7 = (_WORD *)*v5;
      if ( *v5 )
      {
        v8 = v7[28];
        if ( a3 < v8 )
          v8 = a3;
        v7[29] = v8 / v7[34];
      }
      ++v5;
      --v6;
    }
    while ( v6 );
  }
}
