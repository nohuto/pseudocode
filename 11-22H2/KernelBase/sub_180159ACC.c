/*
 * XREFs of sub_180159ACC @ 0x180159ACC
 * Callers:
 *     sub_1800024EC @ 0x1800024EC (sub_1800024EC.c)
 *     sub_18015A440 @ 0x18015A440 (sub_18015A440.c)
 *     sub_180167378 @ 0x180167378 (sub_180167378.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180158F78 @ 0x180158F78 (sub_180158F78.c)
 *     sub_18015ADA0 @ 0x18015ADA0 (sub_18015ADA0.c)
 */

__int64 __fastcall sub_180159ACC(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, _BYTE *a5)
{
  int v8; // ebx
  _BYTE *v10; // rsi
  int v11; // edx
  __int64 v12; // rcx
  __int64 v13; // rcx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v15; // [rsp+48h] [rbp+10h] BYREF

  if ( !a2 )
  {
    v8 = -2147024809;
    sub_180013598(
      (int)retaddr,
      328,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Application.hpp",
      -2147024809);
    return (unsigned int)v8;
  }
  v10 = a5;
  v15 = 0LL;
  v8 = sub_18015ADA0(a1, a2, &v15, a5);
  if ( v8 < 0 )
  {
    v11 = 331;
    goto LABEL_6;
  }
  if ( *v10 )
  {
    v8 = sub_180158F78(&v15, a4, a3, a2);
    if ( v8 < 0 )
    {
      v11 = 336;
LABEL_6:
      sub_180013598(
        (int)retaddr,
        v11,
        (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Application.hpp",
        v8);
      v12 = v15;
      v15 = 0LL;
      if ( v12 )
        SRCacheContext_Close(v12);
      return (unsigned int)v8;
    }
  }
  v13 = v15;
  v15 = 0LL;
  if ( v13 )
    SRCacheContext_Close(v13);
  return 0LL;
}
