/*
 * XREFs of sub_180016E6C @ 0x180016E6C
 * Callers:
 *     GetStateFolder @ 0x180016DE0 (GetStateFolder.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180016F00 @ 0x180016F00 (sub_180016F00.c)
 */

__int64 __fastcall sub_180016E6C(__int64 a1)
{
  int v2; // edx
  _DWORD *v3; // r9
  int v4; // edi
  __int64 result; // rax
  unsigned int v6; // ebx
  int v7; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v6 = -2147024890;
    v7 = 255;
LABEL_14:
    sub_180013598((int)retaddr, v7, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v6);
    return v6;
  }
  v2 = **(_DWORD **)(a1 + 8);
  if ( (unsigned int)(v2 - 1) > 3 )
  {
    v6 = -2147024809;
    sub_180015A00(
      (int)retaddr,
      257,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      -2147024809,
      "IsPersistAttribInRange %u",
      v2);
    return v6;
  }
  v3 = **(_DWORD ***)(a1 + 16);
  if ( !v3 )
  {
    v6 = -2147024809;
    v7 = 258;
    goto LABEL_14;
  }
  if ( *v3 && !**(_QWORD **)(a1 + 24) )
  {
    v6 = -2147024809;
    v7 = 261;
    goto LABEL_14;
  }
  if ( **(_QWORD **)(a1 + 24) && !*v3 )
  {
    v6 = -2147024809;
    v7 = 264;
    goto LABEL_14;
  }
  v4 = sub_180016F00();
  result = 2147942522LL;
  if ( v4 != -2147024774 )
  {
    if ( v4 < 0 )
    {
      sub_180015A00(
        (int)retaddr,
        270,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        v4,
        "GetStateFolder %u",
        **(_DWORD **)(a1 + 8));
      return (unsigned int)v4;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
