/*
 * XREFs of sub_180024F30 @ 0x180024F30
 * Callers:
 *     sub_18002494C @ 0x18002494C (sub_18002494C.c)
 *     sub_1800B7124 @ 0x1800B7124 (sub_1800B7124.c)
 *     sub_1800B78D0 @ 0x1800B78D0 (sub_1800B78D0.c)
 *     sub_180168A88 @ 0x180168A88 (sub_180168A88.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180025970 @ 0x180025970 (sub_180025970.c)
 *     sub_18002669C @ 0x18002669C (sub_18002669C.c)
 */

__int64 __fastcall sub_180024F30(__int64 a1, int a2, int a3, _BYTE *a4)
{
  bool v4; // zf
  __int64 v9; // rdx
  int v10; // eax
  unsigned int v11; // edi
  int v12; // eax
  unsigned int v13; // ebx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(_QWORD *)a1 == 0LL;
  *a4 = 0;
  if ( v4 )
    return 0LL;
  v9 = *(unsigned int *)(a1 + 8);
  v16 = 0LL;
  v10 = sub_18002669C(a1, v9, &v16);
  v11 = v10;
  if ( v10 < 0 )
  {
    sub_180013598(
      (int)retaddr,
      1749,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      v10);
    sub_180013598(
      (int)retaddr,
      1773,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      v11);
    return v11;
  }
  else
  {
    if ( !v16 )
      return 0LL;
    v12 = sub_180025970(*(_QWORD *)(a1 + 16), v16, a2, a3, (__int64)a4);
    v13 = v12;
    if ( v12 >= 0 )
      return 0LL;
    sub_180013598(
      (int)retaddr,
      1778,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      v12);
    return v13;
  }
}
