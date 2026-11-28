/*
 * XREFs of VerifyPackageId @ 0x18015E740
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     PackageFullNameFromId_0 @ 0x1800FD71A (PackageFullNameFromId_0.c)
 */

LONG __stdcall VerifyPackageId(const PACKAGE_ID *packageId)
{
  UINT32 packageFullNameLength[4]; // [rsp+20h] [rbp-128h] BYREF
  WCHAR packageFullName[128]; // [rsp+30h] [rbp-118h] BYREF

  if ( !packageId )
    return 87;
  memset(packageFullName, 0, sizeof(packageFullName));
  packageFullNameLength[0] = 128;
  return PackageFullNameFromId_0(packageId, packageFullNameLength, packageFullName);
}
