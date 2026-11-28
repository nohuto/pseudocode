/*
 * XREFs of sub_180159E6C @ 0x180159E6C
 * Callers:
 *     sub_180159D94 @ 0x180159D94 (sub_180159D94.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18015951C @ 0x18015951C (sub_18015951C.c)
 *     sub_18015B518 @ 0x18015B518 (sub_18015B518.c)
 */

__int64 __fastcall sub_180159E6C(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, _BYTE *a5)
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
      167,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Protocol.hpp",
      -2147024809);
    return (unsigned int)v8;
  }
  v10 = a5;
  v15 = 0LL;
  v8 = sub_18015B518(a1, a2, &v15, a5);
  if ( v8 < 0 )
  {
    v11 = 170;
    goto LABEL_6;
  }
  if ( *v10 )
  {
    v8 = sub_18015951C(&v15, a4, a3, a2);
    if ( v8 < 0 )
    {
      v11 = 175;
LABEL_6:
      sub_180013598(
        (int)retaddr,
        v11,
        (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Protocol.hpp",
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
