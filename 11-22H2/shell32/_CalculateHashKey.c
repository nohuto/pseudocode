/*
 * XREFs of _CalculateHashKey @ 0x18003BD54
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18003B6D0 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     _GrowTable @ 0x18019CE68 (_GrowTable.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CalculateHashKey(unsigned __int16 *a1, _WORD *a2)
{
  unsigned __int16 v2; // r11
  unsigned int v3; // r10d
  unsigned __int16 *v4; // r9

  v2 = *a1;
  v3 = 314159269;
  v4 = a1;
  while ( v2 )
  {
    v3 ^= v2 + (v3 >> 2) + 2080 * v3;
    v2 = *++v4;
  }
  if ( a2 )
    *a2 = v4 - a1;
  return v3 & 0x7FFFFFFF;
}
