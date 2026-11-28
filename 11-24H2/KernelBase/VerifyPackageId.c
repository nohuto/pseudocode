/*
 * XREFs of VerifyPackageId @ 0x18014EED0
 * Callers:
 *     <none>
 * Callees:
 *     ?PackageFullNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800A55E4 (-PackageFullNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEA.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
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
