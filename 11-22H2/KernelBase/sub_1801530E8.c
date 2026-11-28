/*
 * XREFs of sub_1801530E8 @ 0x1801530E8
 * Callers:
 *     sub_1800AA078 @ 0x1800AA078 (sub_1800AA078.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015AB8 @ 0x180015AB8 (sub_180015AB8.c)
 *     sub_180015B84 @ 0x180015B84 (sub_180015B84.c)
 *     sub_180015BBC @ 0x180015BBC (sub_180015BBC.c)
 *     sub_18001AA0C @ 0x18001AA0C (sub_18001AA0C.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     RegDeleteValueW @ 0x18005F130 (RegDeleteValueW.c)
 *     sub_18006F900 @ 0x18006F900 (sub_18006F900.c)
 *     sub_180152F78 @ 0x180152F78 (sub_180152F78.c)
 */

__int64 __fastcall sub_1801530E8(__int64 a1, __int64 a2)
{
  int v2; // ebx
  HKEY v3; // rbx
  LSTATUS v4; // eax
  int v5; // edi
  _QWORD v7[3]; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v8[24]; // [rsp+48h] [rbp-28h] BYREF
  int v9; // [rsp+60h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+18h]
  __int64 v11; // [rsp+90h] [rbp+20h] BYREF
  __int64 v12; // [rsp+98h] [rbp+28h] BYREF
  HKEY hKey; // [rsp+A0h] [rbp+30h] BYREF

  v12 = a2;
  v11 = a1;
  v7[0] = off_180284FC0;
  v7[1] = &v11;
  v7[2] = &v12;
  sub_180015B84((__int64)v8, (__int64)v7, 0LL, 1);
  hKey = 0LL;
  sub_18001AA0C(&hKey, 0LL);
  v2 = sub_18006F900(v11, 983103, &hKey);
  if ( v2 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      592,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      v2,
      "OpenSystemAppDataRoamingSubkey");
    if ( hKey )
      RegCloseKey(hKey);
LABEL_8:
    sub_180152F78((__int64)v7);
    return (unsigned int)v2;
  }
  v3 = hKey;
  v4 = RegDeleteValueW(hKey, L"WnfStateName");
  if ( v4 )
  {
    v5 = sub_180015AB8(
           (int)retaddr,
           593,
           (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
           v4,
           "RegDeleteValue");
    if ( v3 )
      RegCloseKey(v3);
    v2 = v5;
    goto LABEL_8;
  }
  if ( v3 )
    RegCloseKey(v3);
  if ( v9 )
    sub_180015BBC((__int64)v8);
  return 0LL;
}
