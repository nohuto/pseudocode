/*
 * XREFs of RtlpDetermineVersionResourceValueLengthInBytes @ 0x1800D5714
 * Callers:
 *     RtlpGetFirstVerChild @ 0x1800D566C (RtlpGetFirstVerChild.c)
 *     RtlpGetVerValue @ 0x1801606A8 (RtlpGetVerValue.c)
 * Callees:
 *     RtlpCheckBounds @ 0x1800D5850 (RtlpCheckBounds.c)
 */

unsigned __int64 __fastcall RtlpDetermineVersionResourceValueLengthInBytes(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 v3; // r11
  unsigned __int16 *v5; // r8
  __int64 v6; // r9
  unsigned int i; // ebx

  v3 = *(unsigned __int16 *)(a2 + 2);
  v5 = a1;
  if ( *(_WORD *)(a2 + 4) && *(_WORD *)(a2 + 2) )
  {
    v6 = *a1;
    for ( i = 0; i < 2; ++i )
    {
      if ( (v3 & 1) == 0 )
      {
        if ( !(unsigned int)RtlpCheckBounds(a3, v3, v5, v6) )
          return 0LL;
        if ( !*(_WORD *)(a3 + 2 * (v3 >> 1) - 2) )
          return v3;
      }
      v3 *= 2LL;
    }
    return 0LL;
  }
  return v3;
}
