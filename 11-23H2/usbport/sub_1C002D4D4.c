/*
 * XREFs of sub_1C002D4D4 @ 0x1C002D4D4
 * Callers:
 *     sub_1C0019B08 @ 0x1C0019B08 (sub_1C0019B08.c)
 *     sub_1C002D350 @ 0x1C002D350 (sub_1C002D350.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

__int64 __fastcall sub_1C002D4D4(__int64 a1, __int64 a2)
{
  int *v2; // rbx
  unsigned int v4; // edi
  int v6; // ecx

  v2 = *(int **)(a1 + 64);
  v4 = 0;
  sub_1C00117B0((ULONG_PTR)v2, *v2, 0x4F444648u);
  if ( (v2[330] & 0x10) == 0 )
    return 0LL;
  v6 = *(_DWORD *)(a2 + 444);
  if ( v6 )
  {
    if ( v6 == 3 )
      return (unsigned int)dword_1C0049784++;
  }
  else if ( (*(_DWORD *)(a2 + 32) & 0x80u) == 0 )
  {
    if ( *(_DWORD *)(a2 + 432) == 2 )
      return 1;
    else
      return (unsigned int)(RtlFindLeastSignificantBit(*(unsigned __int8 *)(a2 + 484)) + 1);
  }
  return v4;
}
