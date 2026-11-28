/*
 * XREFs of sub_18016EA94 @ 0x18016EA94
 * Callers:
 *     sub_1800FDF6C @ 0x1800FDF6C (sub_1800FDF6C.c)
 *     sub_18016E0F0 @ 0x18016E0F0 (sub_18016E0F0.c)
 * Callees:
 *     sub_1800FB868 @ 0x1800FB868 (sub_1800FB868.c)
 */

__int64 __fastcall sub_18016EA94(unsigned int *a1, unsigned int a2, char a3)
{
  unsigned int *v4; // rax
  __int64 v5; // rcx
  unsigned int v6; // r11d

  if ( a3 )
    v4 = a1;
  else
    v4 = (unsigned int *)((char *)a1 + a2 - 16);
  if ( a2 < 0x10 )
    return 0LL;
  if ( ((unsigned __int8)v4 & 7) != 0 )
    return 0LL;
  if ( a2 < *v4 )
    return 0LL;
  v5 = v4[2];
  if ( (v5 & 1) != 0 || (unsigned int)v5 >= a2 || v4[3] > a2 - (unsigned int)v5 )
    return 0LL;
  LOBYTE(v6) = (int)sub_1800FB868((unsigned int *)((char *)a1 + v5), v4[3], 0LL) >= 0;
  return v6;
}
