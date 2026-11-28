/*
 * XREFs of GetStagedPackagePathByFullName @ 0x180061F90
 * Callers:
 *     ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x180061E00 (-PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z.c)
 * Callees:
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x180025000 (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 */

LONG __stdcall GetStagedPackagePathByFullName(PCWSTR packageFullName, UINT32 *pathLength, PWSTR path)
{
  LONG result; // eax

  if ( !packageFullName || !pathLength || *pathLength && !path )
    return 87;
  result = ARI::GetPackagePath_Internal_HRESULT(0, (unsigned __int16 *)packageFullName, 0, pathLength, path);
  if ( (result & 0x1FFF0000) == 0x70000 )
    return (unsigned __int16)result;
  return result;
}
