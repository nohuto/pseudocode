/*
 * XREFs of sub_1801544FC @ 0x1801544FC
 * Callers:
 *     SetRoamingLastObservedChangeTime @ 0x1801523B0 (SetRoamingLastObservedChangeTime.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015AB8 @ 0x180015AB8 (sub_180015AB8.c)
 *     sub_18001AA0C @ 0x18001AA0C (sub_18001AA0C.c)
 *     RegSetValueExW @ 0x18002C370 (RegSetValueExW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_1800A7380 @ 0x1800A7380 (sub_1800A7380.c)
 *     sub_18015418C @ 0x18015418C (sub_18015418C.c)
 */

__int64 __fastcall sub_1801544FC(__int64 a1, FILETIME *a2)
{
  int v4; // ebx
  HKEY v6; // rbx
  LSTATUS v7; // eax
  unsigned int v8; // edi
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  HKEY hKey; // [rsp+58h] [rbp+10h] BYREF

  hKey = 0LL;
  if ( !sub_18015418C(a2) )
  {
    v4 = -2147022995;
    sub_180015A00(
      (int)retaddr,
      1206,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      -2147022995,
      "IsValidOverride %u:%u",
      a2->dwHighDateTime,
      a2->dwLowDateTime);
    return (unsigned int)v4;
  }
  sub_18001AA0C(&hKey, 0LL);
  v4 = sub_1800A7380(a1, &hKey);
  if ( v4 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      1209,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      v4,
      "CreateSystemAppDataRoamingSubkey %u:%u",
      a2->dwHighDateTime,
      a2->dwLowDateTime);
    if ( hKey )
      RegCloseKey(hKey);
    return (unsigned int)v4;
  }
  v6 = hKey;
  v7 = RegSetValueExW(hKey, L"LastChange", 0, 3u, (const BYTE *)a2, 8u);
  if ( v7 )
  {
    v8 = sub_180015AB8(
           (int)retaddr,
           1214,
           (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           v7,
           "RegSetValueExW %u:%u",
           a2->dwHighDateTime,
           a2->dwLowDateTime);
    if ( v6 )
      RegCloseKey(v6);
    return v8;
  }
  else
  {
    if ( v6 )
      RegCloseKey(v6);
    return 0LL;
  }
}
