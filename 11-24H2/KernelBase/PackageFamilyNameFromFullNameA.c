/*
 * XREFs of PackageFamilyNameFromFullNameA @ 0x18014EC60
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     ?PackageFamilyNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z @ 0x180151204 (-PackageFamilyNameFromId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEA.c)
 *     ?PackageIdBasicFromFullName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z @ 0x180151538 (-PackageIdBasicFromFullName@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall PackageFamilyNameFromFullNameA(ReservedForLocalUse *this, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  _BYTE v7[144]; // [rsp+30h] [rbp-B8h] BYREF

  memset_0(v7, 0, sizeof(v7));
  result = ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::PackageIdBasicFromFullName(this);
  if ( !(_DWORD)result )
    return ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::PackageFamilyNameFromId(v7, a2, a3);
  return result;
}
