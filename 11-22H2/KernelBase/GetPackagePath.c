/*
 * XREFs of GetPackagePath @ 0x18015F750
 * Callers:
 *     <none>
 * Callees:
 *     sub_180025000 @ 0x180025000 (sub_180025000.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     PackageFullNameFromId_0 @ 0x1800FD71A (PackageFullNameFromId_0.c)
 */

LONG __stdcall GetPackagePath(const PACKAGE_ID *packageId, const UINT32 reserved, UINT32 *pathLength, PWSTR path)
{
  LONG result; // eax
  UINT32 packageFullNameLength[4]; // [rsp+30h] [rbp-128h] BYREF
  WCHAR packageFullName[128]; // [rsp+40h] [rbp-118h] BYREF

  if ( !packageId || !pathLength || *pathLength && !path )
    return 87;
  packageFullNameLength[0] = 128;
  result = PackageFullNameFromId_0(packageId, packageFullNameLength, packageFullName);
  if ( !result )
  {
    result = sub_180025000(1, packageFullName, 0, pathLength, path);
    if ( (result & 0x1FFF0000) == 0x70000 )
      return (unsigned __int16)result;
  }
  return result;
}
