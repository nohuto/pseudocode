/*
 * XREFs of FindPackagesByPackageFamily @ 0x180012A30
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z @ 0x1800116FC (-_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
LONG __stdcall FindPackagesByPackageFamily(
        PCWSTR packageFamilyName,
        UINT32 packageFilters,
        UINT32 *count,
        PWSTR *packageFullNames,
        UINT32 *bufferLength,
        WCHAR *buffer,
        UINT32 *packageProperties)
{
  return (unsigned __int16)ReservedForLocalUse::_FindPackagesByPackageFamily(
                             (ReservedForLocalUse *)packageFamilyName,
                             *(const unsigned __int16 **)&packageFilters,
                             count,
                             (unsigned int *)packageFullNames,
                             (unsigned __int16 **)bufferLength,
                             (unsigned int *)buffer,
                             (unsigned __int16 *)packageProperties);
}
