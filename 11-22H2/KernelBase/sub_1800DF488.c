/*
 * XREFs of sub_1800DF488 @ 0x1800DF488
 * Callers:
 *     sub_1800D8CA8 @ 0x1800D8CA8 (sub_1800D8CA8.c)
 *     sub_1800D9310 @ 0x1800D9310 (sub_1800D9310.c)
 * Callees:
 *     sub_18001AA0C @ 0x18001AA0C (sub_18001AA0C.c)
 *     RegOpenKeyExW @ 0x18002FA60 (RegOpenKeyExW.c)
 *     sub_1800437B4 @ 0x1800437B4 (sub_1800437B4.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800D924C @ 0x1800D924C (sub_1800D924C.c)
 *     sub_180151A94 @ 0x180151A94 (sub_180151A94.c)
 */

HKEY *__fastcall sub_1800DF488(__int64 a1, HKEY *a2, unsigned int a3)
{
  int v5; // eax
  WCHAR SubKey[80]; // [rsp+30h] [rbp-B8h] BYREF
  void *retaddr; // [rsp+E8h] [rbp+0h]

  *a2 = 0LL;
  v5 = sub_1800437B4(SubKey, 80LL, (__int64)L"%d", a3);
  if ( v5 < 0 )
    sub_180151A94(
      retaddr,
      296LL,
      "mincore\\testinproduction\\include\\tip_storage_durable_registry.h",
      (unsigned int)v5);
  if ( sub_1800D924C(a1) )
  {
    sub_18001AA0C(a2, 0LL);
    RegOpenKeyExW(*(HKEY *)(a1 + 8), SubKey, 0, 0x3001Fu, a2);
  }
  return a2;
}
