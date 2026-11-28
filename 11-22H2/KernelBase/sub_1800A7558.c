/*
 * XREFs of sub_1800A7558 @ 0x1800A7558
 * Callers:
 *     sub_1800A7214 @ 0x1800A7214 (sub_1800A7214.c)
 *     sub_1801532E0 @ 0x1801532E0 (sub_1801532E0.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015AB8 @ 0x180015AB8 (sub_180015AB8.c)
 *     sub_18001AA0C @ 0x18001AA0C (sub_18001AA0C.c)
 *     RegCreateKeyExInternalW @ 0x18002C7E0 (RegCreateKeyExInternalW.c)
 *     RegOpenKeyExInternalW @ 0x18002FA90 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_1800A7620 @ 0x1800A7620 (sub_1800A7620.c)
 */

__int64 __fastcall sub_1800A7558(PCWSTR SourceString, unsigned __int8 a2, _QWORD *a3)
{
  int v3; // edi
  __int64 v6; // rcx
  int v7; // esi
  int Key; // eax
  unsigned int v10; // ebx
  unsigned int v11; // eax
  LSTATUS v12; // eax
  __int64 v13; // [rsp+30h] [rbp-20h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+28h]
  int v15; // [rsp+80h] [rbp+30h] BYREF
  HKEY hKey; // [rsp+98h] [rbp+48h] BYREF

  v3 = a2;
  if ( !*SourceString )
  {
    v10 = -2147024809;
    sub_180015A00(
      (int)retaddr,
      511,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      -2147024809,
      "CreateUserKeyIfNeeded: bad stateNameString");
    return v10;
  }
  hKey = 0LL;
  sub_18001AA0C(&hKey, 0LL);
  LOBYTE(v6) = v3;
  v7 = sub_1800A7620(v6, &hKey);
  if ( v7 >= 0 )
  {
    if ( (_BYTE)v3 )
    {
      v15 = 0;
      Key = RegCreateKeyExInternalW((__int64)hKey, SourceString, 0, 0LL, 0, 0xF003Fu, 0LL, a3, (__int64)&v15, 0LL);
      if ( !Key )
      {
LABEL_5:
        if ( hKey )
          RegCloseKey(hKey);
        return 0LL;
      }
      LODWORD(v13) = v15;
      v11 = sub_180015AB8(
              (int)retaddr,
              521,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
              Key,
              "RegCreateKeyEx %ws %u",
              SourceString,
              v13);
    }
    else
    {
      v12 = RegOpenKeyExInternalW(hKey, SourceString, 0, 0xF003Fu, a3, 0LL);
      if ( !v12 )
        goto LABEL_5;
      v11 = sub_180015AB8(
              (int)retaddr,
              526,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
              v12,
              "RegOpenKeyEx %ws",
              SourceString);
    }
    v10 = v11;
    if ( hKey )
      RegCloseKey(hKey);
    return v10;
  }
  sub_180015A00(
    (int)retaddr,
    515,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
    v7,
    "GetPackageStateKey %ws %u",
    SourceString,
    v3);
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)v7;
}
