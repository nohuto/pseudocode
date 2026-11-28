/*
 * XREFs of GetStagedPackagePathByFullName @ 0x1800620A0
 * Callers:
 *     sub_180061F10 @ 0x180061F10 (sub_180061F10.c)
 * Callees:
 *     sub_180025000 @ 0x180025000 (sub_180025000.c)
 */

LONG __stdcall GetStagedPackagePathByFullName(PCWSTR packageFullName, UINT32 *pathLength, PWSTR path)
{
  LONG result; // eax

  if ( !packageFullName || !pathLength || *pathLength && !path )
    return 87;
  result = sub_180025000(0, (WCHAR *)packageFullName, 0, pathLength, path);
  if ( (result & 0x1FFF0000) == 0x70000 )
    return (unsigned __int16)result;
  return result;
}
