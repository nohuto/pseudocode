/*
 * XREFs of ParseApplicationUserModelId @ 0x180081370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
LONG __stdcall ParseApplicationUserModelId(
        PCWSTR applicationUserModelId,
        UINT32 *packageFamilyNameLength,
        PWSTR packageFamilyName,
        UINT32 *packageRelativeApplicationIdLength,
        PWSTR packageRelativeApplicationId)
{
  return ParseApplicationUserModelId_0(
           applicationUserModelId,
           packageFamilyNameLength,
           packageFamilyName,
           packageRelativeApplicationIdLength,
           packageRelativeApplicationId);
}
