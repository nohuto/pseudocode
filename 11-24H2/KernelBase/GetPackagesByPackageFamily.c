/*
 * XREFs of GetPackagesByPackageFamily @ 0x1801041B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z @ 0x180078E00 (-_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z.c)
 */

LONG __stdcall GetPackagesByPackageFamily(
        PCWSTR packageFamilyName,
        UINT32 *count,
        PWSTR *packageFullNames,
        UINT32 *bufferLength,
        WCHAR *buffer)
{
  return (unsigned __int16)ReservedForLocalUse::_FindPackagesByPackageFamily(
                             (ReservedForLocalUse *)packageFamilyName,
                             (const unsigned __int16 *)0x30,
                             count,
                             (unsigned int *)packageFullNames,
                             (unsigned __int16 **)bufferLength,
                             (unsigned int *)buffer,
                             0LL);
}
