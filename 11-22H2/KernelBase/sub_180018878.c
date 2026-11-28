/*
 * XREFs of sub_180018878 @ 0x180018878
 * Callers:
 *     EnumerateStateContainerItems @ 0x1800179F0 (EnumerateStateContainerItems.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 */

__int64 __fastcall sub_180018878(__int64 a1)
{
  __int64 *v2; // rcx
  unsigned int v3; // edx
  int *v4; // r9
  __int64 v5; // r8
  __int64 result; // rax
  unsigned int v7; // ebx
  int v8; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v2 = **(__int64 ***)a1;
  if ( !v2 )
  {
    v7 = -2147024890;
    v8 = 1548;
LABEL_15:
    sub_180013598((int)retaddr, v8, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v7);
    return v7;
  }
  v3 = **(_DWORD **)(a1 + 8);
  if ( v3 > 3 )
  {
    v7 = -2147024809;
    v8 = 1549;
    goto LABEL_15;
  }
  v4 = **(int ***)(a1 + 16);
  if ( !v4 )
  {
    v7 = -2147024809;
    v8 = 1550;
    goto LABEL_15;
  }
  if ( *v4 && !**(_QWORD **)(a1 + 24) )
  {
    v7 = -2147024809;
    v8 = 1551;
    goto LABEL_15;
  }
  v5 = **(_QWORD **)(a1 + 24);
  if ( v5 && !*v4 )
  {
    v7 = -2147024809;
    v8 = 1552;
    goto LABEL_15;
  }
  result = sub_180018090(v2, v3, v5, v4);
  v7 = result;
  if ( (_DWORD)result != -2147024637 && (_DWORD)result != -2147024774 )
  {
    if ( (int)result >= 0 )
      return 0LL;
    sub_180015A00(
      (int)retaddr,
      1563,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      result,
      "EnumerateContainerItems %u",
      **(_DWORD **)(a1 + 8));
    return v7;
  }
  return result;
}
