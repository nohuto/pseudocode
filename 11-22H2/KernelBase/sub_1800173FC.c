/*
 * XREFs of sub_1800173FC @ 0x1800173FC
 * Callers:
 *     WriteStateContainerValue @ 0x180017350 (WriteStateContainerValue.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180017C00 @ 0x180017C00 (sub_180017C00.c)
 *     sub_18001A700 @ 0x18001A700 (sub_18001A700.c)
 */

__int64 __fastcall sub_1800173FC(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // eax
  int v4; // edi
  unsigned int v6; // ebx
  int v7; // edx
  size_t Size; // [rsp+20h] [rbp-28h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v6 = -2147024890;
    v7 = 1457;
LABEL_9:
    sub_180013598((int)retaddr, v7, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v6);
    return v6;
  }
  v2 = **(unsigned int **)(a1 + 8);
  if ( (unsigned int)(v2 - 1) > 0x25 )
  {
    v6 = -2147024809;
    v7 = 1458;
    goto LABEL_9;
  }
  if ( !**(_QWORD **)(a1 + 16) && ((_DWORD)v2 != 13 || **(_DWORD **)(a1 + 24)) )
  {
    v6 = -2147024809;
    v7 = 1459;
    goto LABEL_9;
  }
  v3 = sub_18001A700(v2, **(unsigned int **)(a1 + 24));
  v4 = v3;
  if ( v3 < 0 )
  {
    sub_180013598((int)retaddr, 1461, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v3);
  }
  else
  {
    LODWORD(Size) = **(_DWORD **)(a1 + 24);
    v4 = sub_180017C00(
           **(_QWORD **)a1,
           **(_QWORD **)(a1 + 32),
           **(_DWORD **)(a1 + 8),
           **(_QWORD **)(a1 + 16),
           Size,
           **(_QWORD **)(a1 + 40));
    if ( v4 >= 0 )
      return 0LL;
    sub_180015A00(
      (int)retaddr,
      1465,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      v4,
      "WriteSetting %ws type %u len %u",
      **(_QWORD **)(a1 + 32),
      **(_DWORD **)(a1 + 8),
      **(_DWORD **)(a1 + 24));
  }
  return (unsigned int)v4;
}
