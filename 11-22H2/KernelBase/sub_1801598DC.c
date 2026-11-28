/*
 * XREFs of sub_1801598DC @ 0x1801598DC
 * Callers:
 *     sub_180159804 @ 0x180159804 (sub_180159804.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180158A48 @ 0x180158A48 (sub_180158A48.c)
 *     sub_18015A628 @ 0x18015A628 (sub_18015A628.c)
 */

__int64 __fastcall sub_1801598DC(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, _BYTE *a5)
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
      225,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-AppUriHandler.hpp",
      -2147024809);
    return (unsigned int)v8;
  }
  v10 = a5;
  v15 = 0LL;
  v8 = sub_18015A628(a1, a2, &v15, a5);
  if ( v8 < 0 )
  {
    v11 = 228;
    goto LABEL_6;
  }
  if ( *v10 )
  {
    v8 = sub_180158A48(&v15, a4, a3, a2);
    if ( v8 < 0 )
    {
      v11 = 233;
LABEL_6:
      sub_180013598(
        (int)retaddr,
        v11,
        (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-AppUriHandler.hpp",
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
