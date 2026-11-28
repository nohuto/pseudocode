/*
 * XREFs of VerifyPackageId @ 0x180128780
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 *     ?PackageFullNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800CDB32 (-PackageFullNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEA.c)
 */

LONG __stdcall VerifyPackageId(const PACKAGE_ID *packageId)
{
  int v3[4]; // [rsp+20h] [rbp-128h] BYREF
  _BYTE v4[256]; // [rsp+30h] [rbp-118h] BYREF

  if ( !packageId )
    return 87;
  memset_0(v4, 0, sizeof(v4));
  v3[0] = 128;
  return ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFullNameFromId(
           (__int64)packageId,
           v3,
           v4);
}
