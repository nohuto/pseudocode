/*
 * XREFs of sub_1800A951C @ 0x1800A951C
 * Callers:
 *     sub_1800A93A4 @ 0x1800A93A4 (sub_1800A93A4.c)
 *     sub_1801516C8 @ 0x1801516C8 (sub_1801516C8.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_18006F068 @ 0x18006F068 (sub_18006F068.c)
 */

__int64 __fastcall sub_1800A951C(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __int64 result; // rax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v3 = sub_18006F068(a1, (__int64)L"\\Settings", 9, a2, a3);
  result = 2147942522LL;
  if ( v3 != -2147024774 )
  {
    if ( v3 < 0 )
    {
      sub_180015A00(
        (int)retaddr,
        832,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        v3,
        "GetStateRootSubfolderPath SETTINGS");
      return (unsigned int)v3;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
