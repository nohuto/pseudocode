/*
 * XREFs of PackageVersionAndArchitectureFromPackageFullName @ 0x180013A08
 * Callers:
 *     AddDependencyToProcessPackageGraph_IsBetterMatch @ 0x1800158F8 (AddDependencyToProcessPackageGraph_IsBetterMatch.c)
 *     AddDependencyToProcessPackageGraph_IsBetterMatch_0 @ 0x1800B7064 (AddDependencyToProcessPackageGraph_IsBetterMatch_0.c)
 * Callees:
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18001FC10 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18014FBEC (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall PackageVersionAndArchitectureFromPackageFullName(LPCWCH lpString1, _QWORD *a2)
{
  int v4; // eax
  int v6; // [rsp+30h] [rbp-128h]
  _BYTE v7[4]; // [rsp+50h] [rbp-108h] BYREF
  unsigned int v8; // [rsp+54h] [rbp-104h]
  __int64 v9; // [rsp+58h] [rbp-100h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  memset_0(v7, 0, 0xF0uLL);
  v4 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(lpString1);
  if ( v4 )
  {
    v6 = v4;
    wil::details::in1diag3::Log_HrMsg(
      retaddr,
      (void *)0x41,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)0x8000FFFFLL,
      (int)"PackageIdFromFullName(packageFullName=%ls...) = %d",
      (const char *)lpString1,
      v6);
    return 0xFFFFLL;
  }
  else
  {
    *a2 = v9;
    return v8;
  }
}
