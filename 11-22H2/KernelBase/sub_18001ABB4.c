/*
 * XREFs of sub_18001ABB4 @ 0x18001ABB4
 * Callers:
 *     sub_180017E30 @ 0x180017E30 (sub_180017E30.c)
 *     sub_18001AC14 @ 0x18001AC14 (sub_18001AC14.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     memmove @ 0x1800F32E3 (memmove.c)
 */

__int64 __fastcall sub_18001ABB4(__int64 a1, _DWORD *a2)
{
  __int64 v3; // rbx
  unsigned __int64 v4; // r8
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v3 = (*a2 + 7) & 0xFFFFFFF8;
  v4 = *(unsigned int *)(a1 + 4) + *(_QWORD *)(a1 + 16) - v3 - (_QWORD)a2;
  if ( v4 > 0xFFFFFFFF )
  {
    sub_180015A00(
      (int)retaddr,
      341,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      -2147024362,
      "SizeTToUInt32 %u",
      v3);
    return 2147942934LL;
  }
  else
  {
    memmove(a2, (char *)a2 + v3, (unsigned int)v4);
    *(_DWORD *)(a1 + 4) -= v3;
    return 0LL;
  }
}
