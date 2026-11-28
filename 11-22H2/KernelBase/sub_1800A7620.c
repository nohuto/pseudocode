/*
 * XREFs of sub_1800A7620 @ 0x1800A7620
 * Callers:
 *     sub_1800A7558 @ 0x1800A7558 (sub_1800A7558.c)
 * Callees:
 *     sub_180015AB8 @ 0x180015AB8 (sub_180015AB8.c)
 *     sub_18001AA0C @ 0x18001AA0C (sub_18001AA0C.c)
 *     RegCreateKeyExInternalW @ 0x18002C7E0 (RegCreateKeyExInternalW.c)
 *     RegOpenKeyExInternalW @ 0x18002FA90 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_1800A76D4 @ 0x1800A76D4 (sub_1800A76D4.c)
 */

__int64 __fastcall sub_1800A7620(char a1, _QWORD *a2)
{
  int v4; // eax
  int Key; // eax
  unsigned int v7; // eax
  unsigned int v8; // ebx
  LSTATUS v9; // eax
  __int64 v10; // [rsp+30h] [rbp-20h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+8h]
  int v12; // [rsp+70h] [rbp+20h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+28h] BYREF

  hKey = 0LL;
  sub_18001AA0C(&hKey, 0LL);
  v4 = sub_1800A76D4((__int64)&hKey);
  if ( v4 )
  {
    v7 = sub_180015AB8(
           (int)retaddr,
           487,
           (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
           v4,
           "OpenAppxKey");
  }
  else if ( a1 )
  {
    v12 = 0;
    Key = RegCreateKeyExInternalW((__int64)hKey, L"PackageState", 0, 0LL, 0, 0xF003Fu, 0LL, a2, (__int64)&v12, 0LL);
    if ( !Key )
    {
LABEL_4:
      if ( hKey )
        RegCloseKey(hKey);
      return 0LL;
    }
    LODWORD(v10) = v12;
    v7 = sub_180015AB8(
           (int)retaddr,
           493,
           (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
           Key,
           "RegCreateKeyEx %ws %u",
           L"PackageState",
           v10);
  }
  else
  {
    v9 = RegOpenKeyExInternalW(hKey, L"PackageState", 0, 0xF003Fu, a2, 0LL);
    if ( !v9 )
      goto LABEL_4;
    v7 = sub_180015AB8(
           (int)retaddr,
           498,
           (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
           v9,
           "RegOpenKeyEx %ws",
           L"PackageState");
  }
  v8 = v7;
  if ( hKey )
    RegCloseKey(hKey);
  return v8;
}
