/*
 * XREFs of sub_18006EF34 @ 0x18006EF34
 * Callers:
 *     GetSecureSystemAppDataFolder @ 0x18006EE90 (GetSecureSystemAppDataFolder.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_18006F0F0 @ 0x18006F0F0 (sub_18006F0F0.c)
 *     sub_18006F484 @ 0x18006F484 (sub_18006F484.c)
 */

__int64 __fastcall sub_18006EF34(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  int v6; // ebx
  __int64 result; // rax
  int v8; // [rsp+30h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v3 = a1 + 104;
  if ( *(_QWORD *)(a1 + 104) || (v6 = sub_18006F484(a1, a2, v3), v6 >= 0) )
  {
    v6 = sub_18006F0F0(a1, v3, (unsigned int)L"\\SystemAppData", 14, a2, a3);
    result = 2147942522LL;
    if ( v6 == -2147024774 )
      return result;
    if ( v6 < 0 )
    {
      v8 = 14;
      sub_180015A00(
        (int)retaddr,
        1816,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        v6,
        "GetSubfolderPath %ws %u",
        L"\\SystemAppData",
        v8);
    }
    else
    {
      v6 = 0;
    }
  }
  else
  {
    sub_180015A00(
      (int)retaddr,
      1840,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      v6,
      "GetSecureStateRootPathInternal");
    sub_180013598((int)retaddr, 1804, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp", v6);
    result = 2147942522LL;
    if ( v6 == -2147024774 )
      return result;
  }
  if ( v6 >= 0 )
    return 0LL;
  sub_180015A00(
    (int)retaddr,
    1788,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    v6,
    "GetSecureStateRootSubfolderPath");
  return (unsigned int)v6;
}
