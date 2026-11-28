/*
 * XREFs of VerifyPackageIdA @ 0x180128800
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 *     ?PackageFullNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z @ 0x18012B8DC (-PackageFullNameFromId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIP.c)
 */

__int64 __fastcall VerifyPackageIdA(__int64 a1)
{
  int v3[4]; // [rsp+20h] [rbp-A8h] BYREF
  _BYTE v4[128]; // [rsp+30h] [rbp-98h] BYREF

  if ( !a1 )
    return 87LL;
  memset_0(v4, 0, sizeof(v4));
  v3[0] = 128;
  return ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::PackageFullNameFromId(a1, v3, v4);
}
