/*
 * XREFs of sub_1800D8CA8 @ 0x1800D8CA8
 * Callers:
 *     sub_1800E38FC @ 0x1800E38FC (sub_1800E38FC.c)
 *     sub_1800E4464 @ 0x1800E4464 (sub_1800E4464.c)
 * Callees:
 *     sub_18001AA0C @ 0x18001AA0C (sub_18001AA0C.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_1800437B4 @ 0x1800437B4 (sub_1800437B4.c)
 *     RegDeleteKeyExW @ 0x18005E120 (RegDeleteKeyExW.c)
 *     RegDeleteTreeW @ 0x18005E140 (RegDeleteTreeW.c)
 *     sub_18007FF2C @ 0x18007FF2C (sub_18007FF2C.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800D85B4 @ 0x1800D85B4 (sub_1800D85B4.c)
 *     sub_1800DF488 @ 0x1800DF488 (sub_1800DF488.c)
 *     sub_1800DF548 @ 0x1800DF548 (sub_1800DF548.c)
 *     sub_180138884 @ 0x180138884 (sub_180138884.c)
 *     sub_180151A94 @ 0x180151A94 (sub_180151A94.c)
 */

void __fastcall sub_1800D8CA8(__int64 a1, unsigned int a2, _OWORD *a3)
{
  int v6; // eax
  HKEY v7[2]; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey[6]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR SubKey[80]; // [rsp+70h] [rbp-90h] BYREF
  void *retaddr; // [rsp+138h] [rbp+38h]

  *(_OWORD *)v7 = *a3;
  sub_1800DF548(a1, (unsigned int)hKey, a2, (unsigned int)v7, 0);
  if ( hKey[0] )
  {
    RegDeleteTreeW(hKey[0], 0LL);
    sub_18001AA0C(hKey, 0LL);
    sub_1800DF488(a1, v7, a2);
    if ( v7[0] )
    {
      if ( !(unsigned int)sub_18007FF2C((__int64)a3, SubKey, 80) )
        sub_180138884(retaddr, 162LL, "mincore\\testinproduction\\include\\tip_storage_durable_registry.h");
      RegDeleteKeyExW(v7[0], SubKey, 0, 0);
      sub_18001AA0C(v7, 0LL);
      v6 = sub_1800437B4(SubKey, 80LL, (__int64)L"%d", a2);
      if ( v6 < 0 )
        sub_180151A94(
          retaddr,
          168LL,
          "mincore\\testinproduction\\include\\tip_storage_durable_registry.h",
          (unsigned int)v6);
      RegDeleteKeyExW(*(HKEY *)(a1 + 8), SubKey, 0, 0);
      if ( v7[0] )
        RegCloseKey(v7[0]);
    }
  }
  sub_1800D85B4((__int64)hKey);
}
