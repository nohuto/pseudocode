/*
 * XREFs of sub_180025970 @ 0x180025970
 * Callers:
 *     sub_18001795C @ 0x18001795C (sub_18001795C.c)
 *     sub_180024F30 @ 0x180024F30 (sub_180024F30.c)
 *     sub_180025000 @ 0x180025000 (sub_180025000.c)
 *     sub_180025440 @ 0x180025440 (sub_180025440.c)
 *     sub_18015A440 @ 0x18015A440 (sub_18015A440.c)
 *     sub_180168A88 @ 0x180168A88 (sub_180168A88.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180025A10 @ 0x180025A10 (sub_180025A10.c)
 *     sub_1800262A0 @ 0x1800262A0 (sub_1800262A0.c)
 */

__int64 __fastcall sub_180025970(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _BYTE *a5)
{
  _BYTE *v8; // rsi
  int v9; // ebx
  __int64 v10; // rcx
  int v12; // edx
  __int64 v13; // rcx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v15; // [rsp+48h] [rbp+10h] BYREF

  if ( !a2 )
  {
    v9 = -2147024809;
    sub_180013598(
      (int)retaddr,
      994,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      -2147024809);
    return (unsigned int)v9;
  }
  v8 = a5;
  v15 = 0LL;
  v9 = sub_180025A10(a1, a2, &v15, a5);
  if ( v9 < 0 )
  {
    v12 = 997;
    goto LABEL_12;
  }
  if ( *v8 )
  {
    v9 = sub_1800262A0(&v15, a4, a3, a2);
    if ( v9 < 0 )
    {
      v12 = 1002;
LABEL_12:
      sub_180013598(
        (int)retaddr,
        v12,
        (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
        v9);
      v13 = v15;
      v15 = 0LL;
      if ( v13 )
        SRCacheContext_Close(v13);
      return (unsigned int)v9;
    }
  }
  v10 = v15;
  v15 = 0LL;
  if ( v10 )
    SRCacheContext_Close(v10);
  return 0LL;
}
