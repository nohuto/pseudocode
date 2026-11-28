/*
 * XREFs of sub_1801532E0 @ 0x1801532E0
 * Callers:
 *     sub_1800AA078 @ 0x1800AA078 (sub_1800AA078.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015AB8 @ 0x180015AB8 (sub_180015AB8.c)
 *     sub_18001AA0C @ 0x18001AA0C (sub_18001AA0C.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     RegDeleteTreeW @ 0x18005E140 (RegDeleteTreeW.c)
 *     sub_1800A7558 @ 0x1800A7558 (sub_1800A7558.c)
 */

__int64 __fastcall sub_1801532E0(__int64 a1)
{
  int v2; // edi
  LSTATUS v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF

  hKey = 0LL;
  sub_18001AA0C(&hKey, 0LL);
  v2 = sub_1800A7558(*(PCWSTR *)(a1 + 16), 0, &hKey);
  if ( v2 >= 0 )
  {
    v4 = RegDeleteTreeW(hKey, *(LPCWSTR *)(a1 + 24));
    if ( v4 )
    {
      v5 = sub_180015AB8(
             (int)retaddr,
             570,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
             v4,
             "RegDeleteKeyW %ws %ws",
             *(_QWORD *)(a1 + 24),
             *(_QWORD *)(a1 + 16));
      if ( hKey )
        RegCloseKey(hKey);
      return v5;
    }
    else
    {
      if ( hKey )
        RegCloseKey(hKey);
      return 0LL;
    }
  }
  else
  {
    sub_180015A00(
      (int)retaddr,
      568,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      v2,
      "GetUserKey open %ws %ws",
      *(_QWORD *)(a1 + 24),
      *(_QWORD *)(a1 + 16));
    if ( hKey )
      RegCloseKey(hKey);
    return (unsigned int)v2;
  }
}
