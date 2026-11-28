/*
 * XREFs of sub_180156CF4 @ 0x180156CF4
 * Callers:
 *     sub_180009410 @ 0x180009410 (sub_180009410.c)
 *     AddDependencyToProcessPackageGraph @ 0x180015030 (AddDependencyToProcessPackageGraph.c)
 *     sub_18001D6A0 @ 0x18001D6A0 (sub_18001D6A0.c)
 *     sub_18001DAF4 @ 0x18001DAF4 (sub_18001DAF4.c)
 *     sub_18006E648 @ 0x18006E648 (sub_18006E648.c)
 *     sub_1800FD3E4 @ 0x1800FD3E4 (sub_1800FD3E4.c)
 *     AddPackageDependency @ 0x1801574A0 (AddPackageDependency.c)
 *     RefreshPackageInfo @ 0x180157E50 (RefreshPackageInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_180156BD8 @ 0x180156BD8 (sub_180156BD8.c)
 */

NTSTATUS __fastcall sub_180156CF4(__int64 a1, int a2, __int64 a3, int a4, unsigned int a5, __int64 a6)
{
  _WORD v7[8]; // [rsp+30h] [rbp-28h] BYREF

  v7[0] = (unsigned __int8)a5;
  v7[1] = BYTE1(a5);
  v7[2] = BYTE2(a5);
  v7[4] = 0;
  v7[3] = HIBYTE(a5);
  return sub_180156BD8(a1, a2, a3, a4, (__int64)v7, a6);
}
