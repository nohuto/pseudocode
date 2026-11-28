/*
 * XREFs of sub_1800AA278 @ 0x1800AA278
 * Callers:
 *     sub_180025660 @ 0x180025660 (sub_180025660.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1800265E4 @ 0x1800265E4 (sub_1800265E4.c)
 *     sub_1800AA34C @ 0x1800AA34C (sub_1800AA34C.c)
 */

__int64 __fastcall sub_1800AA278(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, _BYTE *a5)
{
  _BYTE *v7; // r14
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v12; // edx
  __int64 v13; // rcx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v15; // [rsp+70h] [rbp+30h] BYREF

  v15 = a3;
  if ( !a2 )
  {
    v8 = -2147024809;
    sub_180013598(
      (int)retaddr,
      155,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
      -2147024809);
    return (unsigned int)v8;
  }
  v7 = a5;
  v15 = 0LL;
  v8 = sub_1800AA34C(a1, a2, &v15, a5);
  if ( v8 < 0 )
  {
    v12 = 158;
LABEL_15:
    sub_180013598(
      (int)retaddr,
      v12,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
      v8);
    v13 = v15;
    v15 = 0LL;
    if ( v13 )
      SRCacheContext_Close(v13);
    return (unsigned int)v8;
  }
  if ( *v7 )
  {
    v8 = sub_1800265E4(&v15);
    v9 = a4[3];
    a4[3] = 0LL;
    if ( v9 )
      SRCache_Free(v9);
    if ( v8 >= 0 )
    {
      *a4 = a2;
      goto LABEL_8;
    }
    sub_180013598(
      (int)retaddr,
      596,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
      v8);
    v12 = 163;
    goto LABEL_15;
  }
LABEL_8:
  v10 = v15;
  v15 = 0LL;
  if ( v10 )
    SRCacheContext_Close(v10);
  return 0LL;
}
