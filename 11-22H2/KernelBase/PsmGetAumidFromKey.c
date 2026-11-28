/*
 * XREFs of PsmGetAumidFromKey @ 0x180062A60
 * Callers:
 *     <none>
 * Callees:
 *     FormatApplicationUserModelId_0 @ 0x18001B350 (FormatApplicationUserModelId_0.c)
 *     PsmGetApplicationNameFromKey @ 0x180062B40 (PsmGetApplicationNameFromKey.c)
 *     PsmGetPackageFullNameFromKey @ 0x180062BF0 (PsmGetPackageFullNameFromKey.c)
 *     PackageFamilyNameFromFullName @ 0x180069720 (PackageFamilyNameFromFullName.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall PsmGetAumidFromKey(__int64 a1, UINT32 *a2, WCHAR *a3)
{
  __int64 result; // rax
  int v7; // [rsp+20h] [rbp-E0h] BYREF
  UINT32 packageFamilyNameLength[3]; // [rsp+24h] [rbp-DCh] BYREF
  WCHAR packageRelativeApplicationId[72]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR packageFullName[128]; // [rsp+150h] [rbp+50h] BYREF

  v7 = 256;
  result = PsmGetPackageFullNameFromKey(a1, packageFullName, &v7);
  if ( (int)result >= 0 )
  {
    packageFamilyNameLength[0] = 65;
    if ( PackageFamilyNameFromFullName(packageFullName, packageFamilyNameLength, packageFamilyName) )
    {
      return 3221225485LL;
    }
    else
    {
      v7 = 130;
      result = PsmGetApplicationNameFromKey(a1, packageRelativeApplicationId, &v7);
      if ( (int)result >= 0 )
        return FormatApplicationUserModelId_0(packageFamilyName, packageRelativeApplicationId, a2, a3) != 0
             ? 0xC0000023
             : 0;
    }
  }
  return result;
}
