/*
 * XREFs of PackageFamilyNameFromId @ 0x180089040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
LONG __stdcall PackageFamilyNameFromId(
        const PACKAGE_ID *packageId,
        UINT32 *packageFamilyNameLength,
        PWSTR packageFamilyName)
{
  return ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFamilyNameFromId(
           packageId,
           packageFamilyNameLength,
           packageFamilyName);
}
