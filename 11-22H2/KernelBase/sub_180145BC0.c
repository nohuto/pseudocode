/*
 * XREFs of sub_180145BC0 @ 0x180145BC0
 * Callers:
 *     sub_180145A88 @ 0x180145A88 (sub_180145A88.c)
 * Callees:
 *     sub_1800207BC @ 0x1800207BC (sub_1800207BC.c)
 */

__int64 __fastcall sub_180145BC0(_WORD *a1)
{
  unsigned int v1; // r11d
  unsigned __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( a1 )
  {
    v4 = 0LL;
    if ( (int)sub_1800207BC(a1, 0x104uLL, &v4) >= 0
      && v4 > 4
      && a1[v4 - 4] == 46
      && ((a1[v4 - 3] - 68) & 0xFFDF) == 0
      && ((a1[v4 - 2] - 76) & 0xFFDF) == 0
      && ((a1[v4 - 1] - 76) & 0xFFDF) == 0 )
    {
      ++v1;
    }
  }
  return v1;
}
