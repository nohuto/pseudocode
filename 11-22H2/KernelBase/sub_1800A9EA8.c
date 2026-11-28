/*
 * XREFs of sub_1800A9EA8 @ 0x1800A9EA8
 * Callers:
 *     GetHivePath @ 0x1800A9E20 (GetHivePath.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_18006F018 @ 0x18006F018 (sub_18006F018.c)
 */

__int64 __fastcall sub_1800A9EA8(__int64 **a1)
{
  __int64 v2; // rcx
  int v3; // edx
  _DWORD *v4; // r9
  __int64 v5; // r8
  int v6; // edi
  __int64 result; // rax
  unsigned int v8; // ebx
  int v9; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v2 = **a1;
  if ( !v2 )
  {
    v8 = -2147024890;
    v9 = 752;
LABEL_14:
    sub_180013598((int)retaddr, v9, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v8);
    return v8;
  }
  v3 = *(_DWORD *)a1[1];
  if ( (unsigned int)(v3 - 1) > 3 )
  {
    v8 = -2147024809;
    sub_180015A00(
      (int)retaddr,
      754,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      -2147024809,
      "Persist %u",
      v3);
    return v8;
  }
  v4 = (_DWORD *)*a1[2];
  if ( !v4 )
  {
    v8 = -2147024809;
    v9 = 755;
    goto LABEL_14;
  }
  if ( *v4 && !*a1[3] )
  {
    v8 = -2147024809;
    v9 = 758;
    goto LABEL_14;
  }
  v5 = *a1[3];
  if ( v5 && !*v4 )
  {
    v8 = -2147024809;
    v9 = 761;
    goto LABEL_14;
  }
  v6 = sub_18006F018(v2, v3, v5, (__int64)v4);
  result = 2147942522LL;
  if ( v6 != -2147024774 )
  {
    if ( v6 < 0 )
    {
      sub_180015A00(
        (int)retaddr,
        767,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        v6,
        "GetHivePath %u",
        *(_DWORD *)a1[1]);
      return (unsigned int)v6;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
