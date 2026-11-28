/*
 * XREFs of sub_180015984 @ 0x180015984
 * Callers:
 *     sub_180009410 @ 0x180009410 (sub_180009410.c)
 *     AddDependencyToProcessPackageGraph @ 0x180015030 (AddDependencyToProcessPackageGraph.c)
 *     sub_18006E480 @ 0x18006E480 (sub_18006E480.c)
 *     sub_1800FD3E4 @ 0x1800FD3E4 (sub_1800FD3E4.c)
 *     AddPackageDependency @ 0x1801574A0 (AddPackageDependency.c)
 *     RefreshPackageInfo @ 0x180157E50 (RefreshPackageInfo.c)
 * Callees:
 *     sub_1800175F4 @ 0x1800175F4 (sub_1800175F4.c)
 *     sub_18001CAE4 @ 0x18001CAE4 (sub_18001CAE4.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

signed int __fastcall sub_180015984(__int64 a1, const WCHAR *a2)
{
  NTSTATUS v3; // eax
  signed int result; // eax
  int v5[4]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v6[80]; // [rsp+30h] [rbp-68h] BYREF

  v5[0] = 68;
  v3 = sub_18001CAE4(a1, v5, v6);
  if ( v3 >= 0 )
    return sub_1800175F4(v6, a2);
  result = RtlNtStatusToDosErrorNoTeb(v3);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
