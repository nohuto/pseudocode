/*
 * XREFs of PackageFamilyNameFromFullName @ 0x180069720
 * Callers:
 *     PsmGetAumidFromKey @ 0x180062A60 (PsmGetAumidFromKey.c)
 * Callees:
 *     PackageFamilyNameFromId_0 @ 0x18001F530 (PackageFamilyNameFromId_0.c)
 *     sub_18001FC10 @ 0x18001FC10 (sub_18001FC10.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

LONG __stdcall PackageFamilyNameFromFullName(
        PCWSTR packageFullName,
        UINT32 *packageFamilyNameLength,
        PWSTR packageFamilyName)
{
  __int64 v6; // rdx
  LONG result; // eax
  unsigned int v8[4]; // [rsp+20h] [rbp-128h] BYREF
  PACKAGE_ID packageId[5]; // [rsp+30h] [rbp-118h] BYREF

  memset(packageId, 0, sizeof(packageId));
  v8[0] = 240;
  result = sub_18001FC10((WCHAR *)packageFullName, v6, v8, (__int64)packageId);
  if ( !result )
    return PackageFamilyNameFromId_0(packageId, packageFamilyNameLength, packageFamilyName);
  return result;
}
