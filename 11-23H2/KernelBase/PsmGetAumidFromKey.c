/*
 * XREFs of PsmGetAumidFromKey @ 0x180062950
 * Callers:
 *     <none>
 * Callees:
 *     ?FormatApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBG0PEAIPEAG@Z @ 0x18001B350 (-FormatApplicationUserModelId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBG0PEAIPEAG@Z.c)
 *     PsmGetApplicationNameFromKey @ 0x180062A30 (PsmGetApplicationNameFromKey.c)
 *     PsmGetPackageFullNameFromKey @ 0x180062AE0 (PsmGetPackageFullNameFromKey.c)
 *     PackageFamilyNameFromFullName @ 0x180069610 (PackageFamilyNameFromFullName.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

__int64 __fastcall PsmGetAumidFromKey(__int64 a1, _DWORD *a2, char *a3)
{
  __int64 result; // rax
  int v7; // [rsp+20h] [rbp-E0h] BYREF
  UINT32 packageFamilyNameLength[3]; // [rsp+24h] [rbp-DCh] BYREF
  _BYTE v9[144]; // [rsp+30h] [rbp-D0h] BYREF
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
      result = PsmGetApplicationNameFromKey(a1, v9, &v7);
      if ( (int)result >= 0 )
        return (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::FormatApplicationUserModelId(
                               packageFamilyName,
                               (__int64)v9,
                               a2,
                               a3) != 0
             ? 0xC0000023
             : 0;
    }
  }
  return result;
}
