/*
 * XREFs of VerifyPackageFamilyName @ 0x1800AB870
 * Callers:
 *     <none>
 * Callees:
 *     PackageNameAndPublisherIdFromFamilyName_0 @ 0x18001F110 (PackageNameAndPublisherIdFromFamilyName_0.c)
 */

LONG __stdcall VerifyPackageFamilyName(PCWSTR packageFamilyName)
{
  LONG result; // eax
  UINT32 v2; // [rsp+40h] [rbp+8h] BYREF
  UINT32 v3; // [rsp+48h] [rbp+10h] BYREF

  if ( !packageFamilyName )
    return 87;
  v3 = 0;
  v2 = 0;
  result = PackageNameAndPublisherIdFromFamilyName_0(packageFamilyName, &v3, 0LL, &v2, 0LL);
  if ( result == 122 )
    return 0;
  return result;
}
