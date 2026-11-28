/*
 * XREFs of PackageNameAndPublisherIdFromFamilyName @ 0x1800812D0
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
  return PackageNameAndPublisherIdFromFamilyName_0(
           packageFamilyName,
           packageNameLength,
           packageName,
           packagePublisherIdLength,
           packagePublisherId);
}
