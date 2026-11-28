/*
 * XREFs of sub_180013980 @ 0x180013980
 * Callers:
 *     sub_1800136D0 @ 0x1800136D0 (sub_1800136D0.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 */

__int64 __fastcall sub_180013980(__int64 *a1, __int64 a2, __int64 *a3, bool *a4)
{
  __int64 v4; // rcx
  int v7; // ebx
  __int64 v8; // rcx
  __int64 v11; // [rsp+28h] [rbp-20h] BYREF
  char v12; // [rsp+30h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v4 = *a1;
  v11 = 0LL;
  v12 = 1;
  v7 = SRCacheContext_Open(v4, a2, 0LL, &v11);
  if ( v12 )
  {
    v8 = *a3;
    *a3 = v11;
    if ( v8 )
      SRCacheContext_Close();
  }
  if ( v7 < 0 )
  {
    sub_180013598(
      (int)retaddr,
      396,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      v7);
    sub_180013598(
      (int)retaddr,
      260,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageUser.hpp",
      v7);
    return (unsigned int)v7;
  }
  else
  {
    *a4 = *a3 != 0;
    return 0LL;
  }
}
