/*
 * XREFs of VerifyPackageRelativeApplicationId @ 0x18015E8B0
 * Callers:
 *     <none>
 * Callees:
 *     FormatApplicationUserModelId_0 @ 0x18001B350 (FormatApplicationUserModelId_0.c)
 */

LONG __stdcall VerifyPackageRelativeApplicationId(PCWSTR packageRelativeApplicationId)
{
  LONG result; // eax
  UINT32 applicationUserModelIdLength; // [rsp+30h] [rbp+8h] BYREF

  if ( !packageRelativeApplicationId )
    return 87;
  applicationUserModelIdLength = 0;
  result = FormatApplicationUserModelId_0(
             L"abc_1234567890abc",
             packageRelativeApplicationId,
             &applicationUserModelIdLength,
             0LL);
  if ( result == 122 )
    return 0;
  return result;
}
