/*
 * XREFs of sub_180017550 @ 0x180017550
 * Callers:
 *     WriteStateAtomValue @ 0x1800174B0 (WriteStateAtomValue.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180017E30 @ 0x180017E30 (sub_180017E30.c)
 *     sub_18001A700 @ 0x18001A700 (sub_18001A700.c)
 */

__int64 __fastcall sub_180017550(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // eax
  int v4; // edi
  __int64 result; // rax
  unsigned int v6; // ebx
  int v7; // edx
  int v8; // [rsp+30h] [rbp-18h]
  int v9; // [rsp+38h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v6 = -2147024890;
    v7 = 1765;
LABEL_11:
    sub_180013598((int)retaddr, v7, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v6);
    return v6;
  }
  v2 = **(unsigned int **)(a1 + 8);
  if ( (unsigned int)(v2 - 1) > 0x25 )
  {
    v6 = -2147024809;
    v7 = 1766;
    goto LABEL_11;
  }
  if ( !**(_QWORD **)(a1 + 16) )
  {
    v6 = -2147024809;
    v7 = 1767;
    goto LABEL_11;
  }
  v3 = sub_18001A700(v2, **(unsigned int **)(a1 + 24));
  v4 = v3;
  if ( v3 < 0 )
  {
    sub_180013598((int)retaddr, 1769, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v3);
    return (unsigned int)v4;
  }
  v4 = sub_180017E30(
         **(_QWORD **)a1,
         **(_QWORD **)(a1 + 32),
         **(_DWORD **)(a1 + 8),
         **(unsigned int **)(a1 + 24),
         **(void ***)(a1 + 16));
  result = 2147942561LL;
  if ( v4 == -2147024735 )
    return result;
  if ( v4 < 0 )
  {
    v9 = **(_DWORD **)(a1 + 24);
    v8 = **(_DWORD **)(a1 + 8);
    sub_180015A00(
      (int)retaddr,
      1776,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      v4,
      "WriteSetting %ws type %u len %u",
      **(_QWORD **)(a1 + 32),
      v8,
      v9);
    return (unsigned int)v4;
  }
  return 0LL;
}
