/*
 * XREFs of sub_1800EE25C @ 0x1800EE25C
 * Callers:
 *     sub_1800EE4BC @ 0x1800EE4BC (sub_1800EE4BC.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1800437B4 @ 0x1800437B4 (sub_1800437B4.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800E5834 @ 0x1800E5834 (sub_1800E5834.c)
 *     sub_1800EDC48 @ 0x1800EDC48 (sub_1800EDC48.c)
 *     sub_1800F10E4 @ 0x1800F10E4 (sub_1800F10E4.c)
 */

__int64 __fastcall sub_1800EE25C(__int64 a1, HKEY a2, unsigned int a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  __int128 v8; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v9; // [rsp+38h] [rbp-C8h]
  WCHAR ValueName[256]; // [rsp+40h] [rbp-C0h] BYREF
  _UNKNOWN *retaddr; // [rsp+268h] [rbp+168h]

  v4 = sub_1800437B4(ValueName, 255LL, (__int64)L"%u", a3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v9 = 0LL;
    v8 = 0LL;
    v6 = sub_1800F10E4(a2, ValueName);
    v5 = v6;
    if ( v6 >= 0 )
      v5 = 0;
    else
      sub_180013598((int)retaddr, 1016, (int)"FC\\fc_registry_store.h", v6);
    sub_1800E5834((__int64)&v8);
  }
  else
  {
    sub_180013598((int)retaddr, 836, (int)"FC\\fc_registry_store.h", v4);
    sub_180013598((int)retaddr, 1013, (int)"FC\\fc_registry_store.h", v5);
  }
  return v5;
}
