/*
 * XREFs of PackageNameAndPublisherIdFromFamilyName @ 0x1800811C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
LONG __stdcall PackageNameAndPublisherIdFromFamilyName(
        PCWSTR packageFamilyName,
        UINT32 *packageNameLength,
        PWSTR packageName,
        UINT32 *packagePublisherIdLength,
        PWSTR packagePublisherId)
{
  return ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageNameAndPublisherIdFromFamilyName(
           (WCHAR *)packageFamilyName,
           packageNameLength,
           packageName,
           packagePublisherIdLength,
           (__int64)packagePublisherId);
}
