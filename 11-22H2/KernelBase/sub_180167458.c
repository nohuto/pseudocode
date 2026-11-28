/*
 * XREFs of sub_180167458 @ 0x180167458
 * Callers:
 *     sub_1800024EC @ 0x1800024EC (sub_1800024EC.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18007941C @ 0x18007941C (sub_18007941C.c)
 *     sub_180169CF8 @ 0x180169CF8 (sub_180169CF8.c)
 */

__int64 __fastcall sub_180167458(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, _BYTE *a5)
{
  int v7; // ebx
  _BYTE *v9; // r14
  int v10; // edx
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rcx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+18h]
  __int64 v15; // [rsp+50h] [rbp+30h] BYREF

  v15 = a3;
  if ( !a2 )
  {
    v7 = -2147024809;
    sub_180013598(
      (int)retaddr,
      253,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationUser.hpp",
      -2147024809);
    return (unsigned int)v7;
  }
  v9 = a5;
  v15 = 0LL;
  v7 = sub_180169CF8(a1, a2, &v15, a5);
  if ( v7 < 0 )
  {
    v10 = 256;
    goto LABEL_6;
  }
  if ( *v9 )
  {
    v12 = sub_18007941C(&v15);
    v7 = v12;
    if ( v12 < 0 )
    {
      sub_180013598(
        (int)retaddr,
        1062,
        (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationUser.hpp",
        v12);
      v10 = 261;
LABEL_6:
      sub_180013598(
        (int)retaddr,
        v10,
        (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationUser.hpp",
        v7);
      v11 = v15;
      v15 = 0LL;
      if ( v11 )
        SRCacheContext_Close(v11);
      return (unsigned int)v7;
    }
    *a4 = a2;
  }
  v13 = v15;
  v15 = 0LL;
  if ( v13 )
    SRCacheContext_Close(v13);
  return 0LL;
}
