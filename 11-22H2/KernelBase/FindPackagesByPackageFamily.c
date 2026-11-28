/*
 * XREFs of FindPackagesByPackageFamily @ 0x18007F9D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002494C @ 0x18002494C (sub_18002494C.c)
 */

LONG __stdcall FindPackagesByPackageFamily(
        PCWSTR packageFamilyName,
        UINT32 packageFilters,
        UINT32 *count,
        PWSTR *packageFullNames,
        UINT32 *bufferLength,
        WCHAR *buffer,
        UINT32 *packageProperties)
{
  return (unsigned __int16)sub_18002494C(
                             packageFamilyName,
                             packageFilters,
                             count,
                             (__int64)packageFullNames,
                             bufferLength,
                             (__int64)buffer,
                             (__int64)packageProperties);
}
