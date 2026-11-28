/*
 * XREFs of GetPackagePathByFullName @ 0x180005450
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x180025000 (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 */

LONG __stdcall GetPackagePathByFullName(PCWSTR packageFullName, UINT32 *pathLength, PWSTR path)
{
  PCWSTR v4; // rdx
  LONG result; // eax

  if ( !packageFullName || !pathLength || *pathLength && !path )
    return 87;
  v4 = packageFullName;
  LOBYTE(packageFullName) = 1;
  result = ARI::GetPackagePath_Internal_HRESULT(packageFullName, v4, 0LL, pathLength, path);
  if ( (result & 0x1FFF0000) == 0x70000 )
    return (unsigned __int16)result;
  return result;
}
