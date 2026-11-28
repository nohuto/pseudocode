/*
 * XREFs of FormatApplicationUserModelId @ 0x180088680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
LONG __stdcall FormatApplicationUserModelId(
        PCWSTR packageFamilyName,
        PCWSTR packageRelativeApplicationId,
        UINT32 *applicationUserModelIdLength,
        PWSTR applicationUserModelId)
{
  return FormatApplicationUserModelId_0(
           packageFamilyName,
           packageRelativeApplicationId,
           applicationUserModelIdLength,
           applicationUserModelId);
}
