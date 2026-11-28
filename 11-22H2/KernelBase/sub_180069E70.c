/*
 * XREFs of sub_180069E70 @ 0x180069E70
 * Callers:
 *     sub_180069DA0 @ 0x180069DA0 (sub_180069DA0.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180025C4C @ 0x180025C4C (sub_180025C4C.c)
 *     sub_180069F38 @ 0x180069F38 (sub_180069F38.c)
 *     sub_18006A0BC @ 0x18006A0BC (sub_18006A0BC.c)
 */

__int64 __fastcall sub_180069E70(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, _BYTE *a5)
{
  _BYTE *v5; // rsi
  int v8; // ebx
  __int64 v9; // rdi
  int v10; // eax
  __int64 v11; // r8
  __int64 v12; // rcx
  int v14; // edx
  int v15; // edx
  __int64 v16; // rcx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+18h]
  __int64 v18; // [rsp+50h] [rbp+30h] BYREF

  v18 = a3;
  v5 = a5;
  a5 = 0LL;
  *v5 = 0;
  v8 = sub_180025C4C(a1, a2, &a5);
  if ( v8 < 0 )
  {
    v14 = 233;
  }
  else
  {
    v9 = (__int64)a5;
    if ( !a5 )
      return 0LL;
    v18 = 0LL;
    v10 = sub_18006A0BC(a1, a5, &v18, v5);
    v8 = v10;
    if ( v10 < 0 )
    {
      v15 = 149;
    }
    else
    {
      if ( !*v5 || (v10 = sub_180069F38(&v18, a4, v11, v9), v8 = v10, v10 >= 0) )
      {
        v12 = v18;
        v18 = 0LL;
        if ( v12 )
          SRCacheContext_Close(v12);
        return 0LL;
      }
      v15 = 154;
    }
    sub_180013598(
      (int)retaddr,
      v15,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
      v10);
    v16 = v18;
    v18 = 0LL;
    if ( v16 )
      SRCacheContext_Close(v16);
    v14 = 236;
  }
  sub_180013598(
    (int)retaddr,
    v14,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
    v8);
  return (unsigned int)v8;
}
