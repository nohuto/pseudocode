/*
 * XREFs of sub_18015FF00 @ 0x18015FF00
 * Callers:
 *     sub_18015FFA0 @ 0x18015FFA0 (sub_18015FFA0.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1800265E4 @ 0x1800265E4 (sub_1800265E4.c)
 */

__int64 __fastcall sub_18015FF00(_QWORD *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  __int64 v7; // rcx
  __int64 *v9; // [rsp+20h] [rbp-28h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v9 = a2 + 12;
  v6 = sub_1800265E4(a1);
  v7 = *v9;
  *v9 = 0LL;
  if ( v7 )
    SRCache_Free(v7);
  if ( v6 >= 0 )
  {
    *a2 = a4;
    return 0LL;
  }
  else
  {
    sub_180013598(
      (int)retaddr,
      696,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageFamily.hpp",
      v6);
    return (unsigned int)v6;
  }
}
