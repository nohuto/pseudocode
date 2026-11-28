/*
 * XREFs of sub_180013A08 @ 0x180013A08
 * Callers:
 *     sub_1800158F8 @ 0x1800158F8 (sub_1800158F8.c)
 *     sub_1800B6FB8 @ 0x1800B6FB8 (sub_1800B6FB8.c)
 * Callees:
 *     sub_18001FC10 @ 0x18001FC10 (sub_18001FC10.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_1801572AC @ 0x1801572AC (sub_1801572AC.c)
 */

__int64 __fastcall sub_180013A08(LPCWCH lpString1, _QWORD *a2)
{
  int v4; // eax
  _QWORD v6[30]; // [rsp+50h] [rbp-108h] BYREF
  void *retaddr; // [rsp+158h] [rbp+0h]

  memset(v6, 0, sizeof(v6));
  v4 = sub_18001FC10(lpString1);
  if ( v4 )
  {
    sub_1801572AC(
      retaddr,
      64LL,
      "onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      2147549183LL,
      "PackageIdFromFullName(packageFullName=%ls...) = %d",
      lpString1,
      v4);
    return 0xFFFFLL;
  }
  else
  {
    *a2 = v6[1];
    return HIDWORD(v6[0]);
  }
}
