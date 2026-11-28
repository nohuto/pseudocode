/*
 * XREFs of GetPackagesByPackageFamily @ 0x180084880
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002494C @ 0x18002494C (sub_18002494C.c)
 */

LONG __stdcall GetPackagesByPackageFamily(
        PCWSTR packageFamilyName,
        UINT32 *count,
        PWSTR *packageFullNames,
        UINT32 *bufferLength,
        WCHAR *buffer)
{
  return (unsigned __int16)sub_18002494C(
                             packageFamilyName,
                             48,
                             count,
                             (__int64)packageFullNames,
                             bufferLength,
                             (__int64)buffer,
                             0LL);
}
