/*
 * XREFs of sub_1800A7188 @ 0x1800A7188
 * Callers:
 *     sub_1800A70C0 @ 0x1800A70C0 (sub_1800A70C0.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015AB8 @ 0x180015AB8 (sub_180015AB8.c)
 *     sub_18001AA0C @ 0x18001AA0C (sub_18001AA0C.c)
 *     RegSetValueExW @ 0x18002C370 (RegSetValueExW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_1800A7380 @ 0x1800A7380 (sub_1800A7380.c)
 */

__int64 __fastcall sub_1800A7188(__int64 a1, const BYTE *a2)
{
  int v4; // ebx
  HKEY v5; // rbx
  LSTATUS v6; // eax
  unsigned int v8; // edi
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF

  hKey = 0LL;
  sub_18001AA0C(&hKey, 0LL);
  v4 = sub_1800A7380(a1, &hKey);
  if ( v4 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      369,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      v4,
      "CreateSystemAppDataRoamingSubkey %lu:%lu",
      *(_DWORD *)a2,
      *((_DWORD *)a2 + 1));
    if ( hKey )
      RegCloseKey(hKey);
    return (unsigned int)v4;
  }
  else
  {
    v5 = hKey;
    v6 = RegSetValueExW(hKey, L"WnfStateName", 0, 3u, a2, 8u);
    if ( v6 )
    {
      v8 = sub_180015AB8(
             (int)retaddr,
             379,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
             v6,
             "RegSetValueExW %lu:%lu",
             *(_DWORD *)a2,
             *((_DWORD *)a2 + 1));
      if ( v5 )
        RegCloseKey(v5);
      return v8;
    }
    else
    {
      if ( v5 )
        RegCloseKey(v5);
      return 0LL;
    }
  }
}
