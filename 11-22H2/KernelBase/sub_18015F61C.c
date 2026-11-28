/*
 * XREFs of sub_18015F61C @ 0x18015F61C
 * Callers:
 *     sub_180025000 @ 0x180025000 (sub_180025000.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180025660 @ 0x180025660 (sub_180025660.c)
 */

__int64 __fastcall sub_18015F61C(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v3 = sub_180025660(a1, a2, a3);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  sub_180013598((int)retaddr, 48, (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp", v3);
  return v4;
}
