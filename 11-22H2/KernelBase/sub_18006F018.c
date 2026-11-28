/*
 * XREFs of sub_18006F018 @ 0x18006F018
 * Callers:
 *     sub_18006ED20 @ 0x18006ED20 (sub_18006ED20.c)
 *     sub_1800A9EA8 @ 0x1800A9EA8 (sub_1800A9EA8.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_18006F068 @ 0x18006F068 (sub_18006F068.c)
 */

__int64 __fastcall sub_18006F018(int a1, int a2, int a3, __int64 a4)
{
  int v5; // ebx
  __int64 result; // rax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v5 = sub_18006F068(a1, (unsigned int)L"\\Settings\\settings.dat", 22, a3, a4);
  result = 2147942522LL;
  if ( v5 != -2147024774 )
  {
    if ( v5 < 0 )
    {
      sub_180015A00(
        (int)retaddr,
        887,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        v5,
        "GetStateRootSubfolderPath %u",
        a2);
      return (unsigned int)v5;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
