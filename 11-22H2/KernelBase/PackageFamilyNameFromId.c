/*
 * XREFs of PackageFamilyNameFromId @ 0x180089150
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
  return PackageFamilyNameFromId_0(packageId, packageFamilyNameLength, packageFamilyName);
}
