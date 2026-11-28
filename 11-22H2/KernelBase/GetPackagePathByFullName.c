/*
 * XREFs of GetPackagePathByFullName @ 0x180005450
 * Callers:
 *     <none>
 * Callees:
 *     sub_180025000 @ 0x180025000 (sub_180025000.c)
 */

LONG __stdcall GetPackagePathByFullName(PCWSTR packageFullName, UINT32 *pathLength, PWSTR path)
{
  PCWSTR v4; // rdx
  LONG result; // eax

  if ( !packageFullName || !pathLength || *pathLength && !path )
    return 87;
  v4 = packageFullName;
  LOBYTE(packageFullName) = 1;
  result = sub_180025000(packageFullName, v4, 0LL, pathLength, path);
  if ( (result & 0x1FFF0000) == 0x70000 )
    return (unsigned __int16)result;
  return result;
}
